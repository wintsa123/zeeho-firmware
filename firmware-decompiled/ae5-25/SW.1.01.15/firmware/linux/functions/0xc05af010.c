// 功能：功能未能确认；NAND的写入路径（nand_do_write_oob），调用 nand_check_wp_part_0、nand_fill_oob。
// 名称：nand_do_write_oob
// 地址：0xc05af010
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_do_write_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  puVar2 = (uint *)(param_1 + 0x20);
  if (*param_5 != 1) {
    puVar2 = (uint *)(param_1 + 0x1c);
  }
  uVar12 = *puVar2;
  uVar3 = param_5[3] + param_5[5];
  uVar5 = uVar3;
  if (uVar3 <= uVar12) {
    uVar5 = param_5[5];
  }
  if (uVar5 < uVar12) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc);
    bVar13 = uVar6 <= param_4;
    if (param_4 == uVar6) {
      bVar13 = uVar5 <= param_3;
    }
    if (!bVar13) {
      uVar9 = *(uint *)(param_1 + 0x29c);
      uVar7 = uVar5 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff) |
              uVar6 >> (uVar9 - 0x20 & 0xff);
      uVar11 = param_3 >> (uVar9 & 0xff) | param_4 << (0x20 - uVar9 & 0xff);
      if (-1 < (int)(uVar9 - 0x20)) {
        uVar11 = uVar11 | (int)param_4 >> (uVar9 - 0x20 & 0xff);
      }
      uVar8 = uVar7 - uVar11;
      lVar1 = (ulonglong)uVar8 * (ulonglong)uVar12;
      if ((int)((ulonglong)lVar1 >> 0x20) +
          uVar12 * (((uVar6 >> (uVar9 & 0xff)) - ((int)param_4 >> (uVar9 & 0xff))) -
                   (uint)(uVar7 < uVar11)) + uVar8 * ((int)uVar12 >> 0x1f) != 0 ||
          uVar3 <= (uint)lVar1) {
        uVar12 = *(uint *)(param_1 + 0x2a8);
        uVar3 = uVar12 - 0x20;
        uVar12 = param_3 >> (uVar12 & 0xff) | param_4 << (0x20 - uVar12 & 0xff);
        if (-1 < (int)uVar3) {
          uVar3 = (int)param_4 >> (uVar3 & 0xff);
          uVar12 = uVar12 | uVar3;
        }
        (**(code **)(param_1 + 0x254))(param_1,uVar12,uVar3,*(code **)(param_1 + 0x254),uVar5,uVar6)
        ;
        uVar3 = *(uint *)(param_1 + 0x29c);
        uVar5 = uVar3 - 0x20;
        bVar13 = -1 < (int)uVar5;
        if (bVar13) {
          uVar5 = (int)param_4 >> (uVar5 & 0xff);
        }
        uVar3 = param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
        if (bVar13) {
          uVar3 = uVar3 | uVar5;
        }
        if ((*(int *)(param_1 + 0x294) << 0x15 < 0) ||
           (iVar4 = nand_check_wp_part_0(param_1), iVar4 == 0)) {
          if (*(uint *)(param_1 + 700) == uVar3) {
            *(undefined4 *)(param_1 + 700) = 0xffffffff;
          }
          nand_fill_oob(param_1,param_5[7],param_5[3],param_5);
          if (*param_5 == 2) {
            pcVar10 = *(code **)(param_1 + 0x548);
          }
          else {
            pcVar10 = *(code **)(param_1 + 0x554);
          }
          iVar4 = (*pcVar10)(param_1,param_1,uVar3 & *(uint *)(param_1 + 0x2b8));
          (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
          if (iVar4 == 0) {
            param_5[4] = param_5[3];
          }
        }
        else {
          iVar4 = -0x1e;
          (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
        }
        return iVar4;
      }
    }
  }
  return -0x16;
}
