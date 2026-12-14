// 功能：内部函数：作为内部辅助例程执行数据处理；调用 MRateToHwRate、phy_get_txpwr_total_mbm、phy_get_txpwr_single_mbm，操作全局量 LAB_000a410a、LAB_000a413c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a3fa4
// 地址：0xa3fa4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000a3fa4(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined1 param_5,
                ushort param_6,uint param_7,undefined4 param_8,uint param_9,uint param_10,
                undefined1 param_11,undefined1 param_12)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;

  iVar4 = *(int *)(param_1 + 0x44f0);
  puVar8 = rates_by_sections;
  iVar7 = 0;
  iVar6 = 0x7fff;
  do {
    if ((uint)*(byte *)(iVar4 + 99) < (byte)*puVar8 + 1) goto LAB_000a410a;
    if (iVar7 != 0 || param_4 < 0xf) {
      if (iVar7 - 6U < 4) {
        cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
        uVar3 = (uint)(byte)(cVar1 - 6);
        if (uVar3 < 0x20) {
          if ((0xe003fe3fU >> uVar3 & 1) != 0) goto LAB_000a413c;
        }
        else if ((byte)(cVar1 - 0x2aU) < 6) goto LAB_000a413c;
      }
      else {
LAB_000a413c:
        if (puVar8[1] != 0) {
          iVar5 = 0;
          do {
            uVar3 = MRateToHwRate(*(undefined1 *)(*(int *)(puVar8 + 4) + iVar5));
            if (uVar3 < 0xc) {
              if ((param_6 >> (uVar3 & 0xff) & 1) != 0) {
LAB_000a403a:
                if ((int)param_2 < 0) {
                  iVar2 = phy_get_txpwr_total_mbm
                                    (param_1,iVar7,*(undefined1 *)(*(int *)(puVar8 + 4) + iVar5),
                                     param_3,param_4,param_5,param_11,param_12,0);
                }
                else {
                  iVar2 = phy_get_txpwr_single_mbm
                                    (param_1,param_2 & 0xff,iVar7,
                                     *(undefined1 *)(*(int *)(puVar8 + 4) + iVar5),param_3,param_4,
                                     param_5,param_11,param_12,0);
                }
                if (iVar6 == 0x7fff || iVar6 < iVar2) {
                  iVar6 = iVar2;
                }
              }
            }
            else {
              if ((uVar3 - 0xc & 0xff) < 0x20) {
                uVar3 = param_7 >> (uVar3 - 0xc & 0xff);
              }
              else {
                if (0x27 < (uVar3 - 0x2c & 0xff)) goto LAB_000a403a;
                uVar3 = param_9 >> (uVar3 - 0x2c & 0xff) | param_10 << (0x4c - uVar3 & 0xff) |
                        param_10 >> (uVar3 - 0x4c & 0xff);
              }
              if ((uVar3 & 1) != 0) goto LAB_000a403a;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)(byte)puVar8[1]);
        }
      }
LAB_000a410a:
      if (9 < iVar7 + 1U) {
        return iVar6;
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 8;
  } while( true );
}
