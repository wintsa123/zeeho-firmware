// 功能：实现 rtw_chplan_is_chbw_valid：检查条件或比较数据并返回判断结果；调用 rtw_get_center_ch、rtw_get_op_chs_by_cch_bw、rtw_regsty_is_excl_chs，操作全局量 DAT_0011c61c、DAT_0011c345，根据条件分支处理，包含循环遍历。
// 名称：rtw_chplan_is_chbw_valid
// 地址：0x48172
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_chplan_is_chbw_valid
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5,
               undefined1 param_6,byte param_7,char param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte local_2d;
  int local_2c [2];

  uVar1 = rtw_get_center_ch(param_4,param_5,param_6);
  iVar2 = rtw_get_op_chs_by_cch_bw(uVar1,param_5,local_2c,&local_2d);
  bVar4 = false;
  if (iVar2 != 0) {
    uVar6 = (uint)local_2d;
    if (uVar6 == 0) {
      uVar11 = 0;
    }
    else {
      pbVar13 = (byte *)(local_2c[0] + -1);
      uVar11 = 0;
      do {
        pbVar13 = pbVar13 + 1;
        uVar10 = (uint)*pbVar13;
        if (uVar10 < 0xf) {
          pbVar12 = *(byte **)(&DAT_0011c61c + (uint)(byte)(&DAT_0011c345)[param_1 * 4] * 4);
          uVar7 = (uint)*pbVar12;
          pbVar8 = pbVar12 + uVar7 + 1;
          if (uVar7 == 0) break;
          pbVar9 = pbVar12 + (uVar7 - 1 & 0xff) + 1;
          while (pbVar12 = pbVar12 + 1, uVar10 != *pbVar12) {
            if (pbVar12 == pbVar9) goto LAB_00048276;
          }
          if (uVar10 - 0xc < 3) {
            uVar7 = *pbVar8 & 1;
            goto LAB_00048212;
          }
          uVar7 = 0;
          if (param_9 != 0) goto LAB_00048218;
        }
        else {
          pbVar12 = *(byte **)(&DAT_0011c544 + (uint)(byte)(&DAT_0011c347)[param_1 * 4] * 4);
          uVar7 = (uint)*pbVar12;
          bVar5 = pbVar12[uVar7 + 1];
          uVar3 = (uint)bVar5;
          if (uVar7 == 0) break;
          pbVar8 = pbVar12 + (uVar7 - 1 & 0xff) + 1;
          while (pbVar12 = pbVar12 + 1, uVar10 != *pbVar12) {
            if (pbVar8 == pbVar12) goto LAB_00048276;
          }
          if (uVar10 - 0x24 < 0xd) {
            uVar7 = uVar3 & 1;
            if ((bVar5 & 1) == 0) {
LAB_000481e2:
              if (uVar10 - 0x95 < 0x1d) {
                uVar7 = (uVar3 & 0xf) >> 3;
              }
              else {
LAB_000481fe:
                if (uVar10 - 0x34 < 0xd) {
                  uVar7 = 0;
                  goto LAB_00048208;
                }
                uVar7 = 0;
              }
            }
LAB_0004829e:
            if (uVar10 - 100 < 0x2d) {
              bVar5 = bVar5 & 0x20;
            }
            else {
              if (0x1c < uVar10 - 0x95) goto LAB_00048212;
              bVar5 = bVar5 & 0x40;
            }
          }
          else {
            if (0xc < uVar10 - 0x34) {
              if (0x2c < uVar10 - 100) goto LAB_000481e2;
              uVar7 = (uVar3 & 7) >> 2;
              goto LAB_0004829e;
            }
            if ((bVar5 & 2) == 0) goto LAB_000481fe;
            uVar7 = 1;
LAB_00048208:
            bVar5 = bVar5 & 0x10;
          }
          if (bVar5 != 0) {
          }
LAB_00048212:
          if (param_9 != 0) {
LAB_00048218:
            iVar2 = rtw_regsty_is_excl_chs(param_9,uVar10);
            if (iVar2 != 0) break;
          }
          if (uVar7 != 0) {
            if (param_8 == '\0') break;
            if (param_4 == uVar10) {
              bVar5 = (param_7 ^ 1) & 1;
            }
            else {
              bVar5 = 0;
            }
            if (bVar5 != 0) break;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar6 != uVar11);
    }
LAB_00048276:
    bVar4 = uVar6 != 0 && uVar6 == uVar11;
  }
  return bVar4;
}
