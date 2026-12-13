// 功能：功能未能确认；NAND的读取路径（nand_read_oob），调用 nand_get_device、nand_transfer_oob、nand_wait_ready。
// 名称：nand_read_oob
// 地址：0xc05afa4c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_40;

  param_5[2] = 0;
  if (param_5[6] != 0) {
    uVar6 = param_4 + CARRY4(param_3,param_5[1]);
    bVar12 = uVar6 <= *(uint *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0xc) == uVar6) {
      bVar12 = param_3 + param_5[1] <= *(uint *)(param_1 + 8);
    }
    if (!bVar12) {
      return 0xffffffea;
    }
  }
  if (2 < *param_5) {
    return 0xfffffdf4;
  }
  nand_get_device(param_1,0x15);
  if (param_5[6] == 0) {
    puVar2 = (uint *)(param_1 + 0x20);
    if (*param_5 != 1) {
      puVar2 = (uint *)(param_1 + 0x1c);
    }
    uVar6 = *puVar2;
    if (param_5[5] < uVar6) {
      uVar10 = *(uint *)(param_1 + 0xc);
      bVar12 = uVar10 <= param_4;
      if (param_4 == uVar10) {
        bVar12 = *(uint *)(param_1 + 8) <= param_3;
      }
      if (!bVar12) {
        uVar5 = *(uint *)(param_1 + 0x29c);
        uVar3 = *(uint *)(param_1 + 8) >> (uVar5 & 0xff) | uVar10 << (0x20 - uVar5 & 0xff) |
                uVar10 >> (uVar5 - 0x20 & 0xff);
        uVar11 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff);
        if (-1 < (int)(uVar5 - 0x20)) {
          uVar11 = uVar11 | (int)param_4 >> (uVar5 - 0x20 & 0xff);
        }
        uVar4 = uVar3 - uVar11;
        uVar7 = param_5[3];
        lVar1 = (ulonglong)uVar4 * (ulonglong)uVar6;
        if ((int)((ulonglong)lVar1 >> 0x20) +
            uVar6 * (((uVar10 >> (uVar5 & 0xff)) - ((int)param_4 >> (uVar5 & 0xff))) -
                    (uint)(uVar3 < uVar11)) + uVar4 * ((int)uVar6 >> 0x1f) != 0 ||
            param_5[5] + uVar7 <= (uint)lVar1) {
          uVar5 = *(uint *)(param_1 + 0x2a8);
          uVar10 = param_5[7];
          uVar3 = uVar5 - 0x20;
          bVar12 = -1 < (int)uVar3;
          if (bVar12) {
            uVar3 = (int)param_4 >> (uVar3 & 0xff);
          }
          uVar5 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff);
          iVar8 = *(int *)(param_1 + 0xdc);
          if (bVar12) {
            uVar5 = uVar5 | uVar3;
          }
          (**(code **)(param_1 + 0x254))(param_1,uVar5);
          uVar3 = *(uint *)(param_1 + 0x29c);
          uVar11 = param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
          if (-1 < (int)(uVar3 - 0x20)) {
            uVar11 = uVar11 | (int)param_4 >> (uVar3 - 0x20 & 0xff);
          }
          uVar3 = uVar11 & *(uint *)(param_1 + 0x2b8);
          uStack_40 = 0;
          while( true ) {
            if (*param_5 == 2) {
              pcVar9 = *(code **)(param_1 + 0x54c);
            }
            else {
              pcVar9 = *(code **)(param_1 + 0x550);
            }
            uVar3 = (*pcVar9)(param_1,param_1,uVar3);
            if ((int)uVar3 < 0) {
              (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
              param_5[4] = param_5[3] - uVar7;
              goto LAB_c05afa9a;
            }
            if ((int)uVar7 <= (int)uVar6) {
              uVar6 = uVar7;
            }
            uVar10 = nand_transfer_oob(param_1,uVar10,param_5,uVar6);
            if (*(int *)(param_1 + 0x294) << 0x17 < 0) {
              if (*(int *)(param_1 + 0x264) == 0) {
                (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
              }
              else {
                nand_wait_ready(param_1);
              }
            }
            if (uStack_40 < uVar3) {
              uStack_40 = uVar3;
            }
            uVar7 = uVar7 - uVar6;
            if (uVar7 == 0) break;
            uVar11 = uVar11 + 1;
            uVar3 = uVar11 & *(uint *)(param_1 + 0x2b8);
            if (uVar3 == 0) {
              uVar5 = uVar5 + 1;
              (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
              (**(code **)(param_1 + 0x254))(param_1,uVar5);
            }
          }
          (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
          param_5[4] = param_5[3];
          if (iVar8 != *(int *)(param_1 + 0xdc)) {
            uStack_40 = 0xffffffb6;
          }
          uVar3 = uStack_40;
          goto LAB_c05afa9a;
        }
      }
    }
    uVar3 = 0xffffffea;
  }
  else {
    uVar3 = nand_do_read_ops(param_1,extraout_r1,param_3,param_4,param_5);
  }
LAB_c05afa9a:
  nand_release_device(param_1);
  return uVar3;
}
