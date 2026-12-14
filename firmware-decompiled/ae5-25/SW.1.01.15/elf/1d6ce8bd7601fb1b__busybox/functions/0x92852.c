// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000927f6、FUN_000926e0，操作全局量 LAB_00092b4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092852
// 地址：0x92852
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00092852(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  if ((param_1[8] < param_1[10]) && (param_1[0x1a] != 0)) {
    FUN_000927f6(param_1 + 6,param_1 + 0x1a,param_1[0x15],param_1[0x1a],param_1,param_2,param_3);
  }
  puVar10 = param_1 + 0x1a;
  do {
    while( true ) {
      uVar9 = param_1[8];
      uVar4 = *param_1;
      if ((param_1[10] <= uVar9) || (uVar5 = param_1[4], param_1[5] < uVar5)) {
        if (uVar4 < 0x1000000) {
          *param_1 = uVar4 << 8;
          uVar4 = param_1[4];
          param_1[4] = uVar4 + 1;
          param_1[1] = (uint)*(byte *)(param_1[3] + uVar4) + param_1[1] * 0x100;
        }
        return 1;
      }
      uVar2 = param_1[0x19];
      if (uVar4 < 0x1000000) {
        *param_1 = uVar4 << 8;
        param_1[4] = uVar5 + 1;
        param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + param_1[1] * 0x100;
      }
      iVar6 = (param_1[0x1d] & uVar9) + uVar2 * 0x10;
      uVar1 = *(ushort *)((int)param_1 + iVar6 * 2 + 0x78);
      uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
      if (uVar4 <= param_1[1]) break;
      *param_1 = uVar4;
      *(ushort *)((int)param_1 + iVar6 * 2 + 0x78) =
           uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
      if (uVar9 == 0) {
        iVar6 = param_1[0xb] - 1;
      }
      else {
        iVar6 = uVar9 - 1;
      }
      if (param_1[9] == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)*(byte *)(param_1[6] + iVar6);
      }
      iVar6 = (((uVar9 & param_1[0x1c]) << (param_1[0x1b] & 0xff)) +
              (uVar4 >> (8 - param_1[0x1b] & 0xff))) * 0x600 + 0xee4;
      if (uVar2 < 7) {
        uVar5 = 1;
        do {
          if (*param_1 < 0x1000000) {
            uVar4 = param_1[4];
            *param_1 = *param_1 << 8;
            param_1[4] = uVar4 + 1;
            param_1[1] = (uint)*(byte *)(param_1[3] + uVar4) + param_1[1] * 0x100;
          }
          uVar1 = *(ushort *)((int)param_1 + uVar5 * 2 + iVar6);
          uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
          uVar2 = uVar5 * 2;
          if (param_1[1] < uVar4) {
            *param_1 = uVar4;
            *(ushort *)((int)param_1 + uVar2 + iVar6) =
                 uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
            uVar5 = uVar2;
          }
          else {
            uVar5 = uVar2 + 1;
            *param_1 = *param_1 - uVar4;
            param_1[1] = param_1[1] - uVar4;
            *(ushort *)((int)param_1 + uVar2 + iVar6) = uVar1 - (uVar1 >> 5);
          }
        } while (uVar5 < 0x100);
      }
      else {
        iVar3 = (uVar9 - 1) - param_1[0x15];
        if (uVar9 <= param_1[0x15]) {
          iVar3 = iVar3 + param_1[0xb];
        }
        uVar4 = 0;
        if (param_1[9] != 0) {
          uVar4 = (uint)*(byte *)(param_1[6] + iVar3);
        }
        uVar5 = 1;
        uVar2 = 0x100;
        do {
          uVar4 = uVar4 << 1;
          if (*param_1 < 0x1000000) {
            *param_1 = *param_1 << 8;
            uVar7 = param_1[4];
            param_1[4] = uVar7 + 1;
            param_1[1] = (uint)*(byte *)(param_1[3] + uVar7) + param_1[1] * 0x100;
          }
          uVar8 = uVar4 & uVar2;
          iVar3 = uVar2 + uVar5 + uVar8;
          uVar1 = *(ushort *)((int)param_1 + iVar3 * 2 + iVar6);
          uVar7 = (uint)uVar1 * (*param_1 >> 0xb);
          uVar5 = uVar5 * 2;
          if (param_1[1] < uVar7) {
            *param_1 = uVar7;
            uVar8 = uVar2 & ~uVar8;
            *(ushort *)((int)param_1 + iVar3 * 2 + iVar6) =
                 uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
          }
          else {
            uVar5 = uVar5 + 1;
            *param_1 = *param_1 - uVar7;
            param_1[1] = param_1[1] - uVar7;
            *(ushort *)((int)param_1 + iVar3 * 2 + iVar6) = uVar1 - (uVar1 >> 5);
          }
          uVar2 = uVar8;
        } while (uVar5 < 0x100);
      }
      param_1[8] = uVar9 + 1;
      *(char *)(param_1[6] + uVar9) = (char)uVar5;
      if (param_1[9] < param_1[8]) {
        param_1[9] = param_1[8];
      }
      uVar4 = param_1[0x19];
      if (uVar4 < 4) {
        uVar4 = 0;
      }
      else if (uVar4 < 10) {
        uVar4 = uVar4 - 3;
      }
      else {
        uVar4 = uVar4 - 6;
      }
      param_1[0x19] = uVar4;
    }
    uVar9 = *param_1 - uVar4;
    uVar4 = param_1[1] - uVar4;
    *param_1 = uVar9;
    param_1[1] = uVar4;
    *(ushort *)((int)param_1 + iVar6 * 2 + 0x78) = uVar1 - (uVar1 >> 5);
    if (uVar9 < 0x1000000) {
      uVar5 = param_1[4];
      *param_1 = uVar9 * 0x100;
      param_1[4] = uVar5 + 1;
      param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + uVar4 * 0x100;
    }
    uVar1 = *(ushort *)((int)param_1 + uVar2 * 2 + 0x1f8);
    uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
    if (param_1[1] < uVar4) {
      *param_1 = uVar4;
      uVar4 = 0x800 - uVar1;
      iVar6 = (int)uVar4 >> 5;
      if (uVar2 < 7) {
        uVar4 = 7;
      }
      *(ushort *)((int)param_1 + uVar2 * 2 + 0x1f8) = uVar1 + (short)iVar6;
      if (uVar2 >= 7) {
        uVar4 = 10;
      }
      param_1[0x19] = uVar4;
      param_1[0x18] = param_1[0x17];
      param_1[0x17] = param_1[0x16];
      param_1[0x16] = param_1[0x15];
      FUN_000926e0(param_1,param_1 + 0x1b7);
      uVar4 = param_1[0x1a];
      if (4 < uVar4) {
        uVar4 = 5;
      }
      uVar9 = 1;
      do {
        if (*param_1 < 0x1000000) {
          *param_1 = *param_1 << 8;
          uVar5 = param_1[4];
          param_1[4] = uVar5 + 1;
          param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + param_1[1] * 0x100;
        }
        iVar6 = uVar4 * 0x80 + 0x2d8 + uVar9 * 2;
        uVar1 = *(ushort *)((int)param_1 + iVar6);
        uVar5 = (uint)uVar1 * (*param_1 >> 0xb);
        uVar9 = uVar9 * 2;
        if (param_1[1] < uVar5) {
          *param_1 = uVar5;
          *(ushort *)((int)param_1 + iVar6) = uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
        }
        else {
          uVar9 = uVar9 + 1;
          *param_1 = *param_1 - uVar5;
          param_1[1] = param_1[1] - uVar5;
          *(ushort *)((int)param_1 + iVar6) = uVar1 - (uVar1 >> 5);
        }
      } while (uVar9 < 0x40);
      uVar9 = uVar9 - 0x40;
      if (uVar9 < 4) {
        param_1[0x15] = uVar9;
      }
      else {
        uVar4 = (uVar9 & 1) + 2;
        if (uVar9 < 0xe) {
          uVar5 = (uVar9 >> 1) - 1;
          uVar2 = 0;
          iVar6 = 1;
          uVar4 = uVar4 << (uVar5 & 0xff);
          param_1[0x15] = uVar4;
          do {
            if (*param_1 < 0x1000000) {
              *param_1 = *param_1 << 8;
              uVar7 = param_1[4];
              param_1[4] = uVar7 + 1;
              param_1[1] = (uint)*(byte *)(param_1[3] + uVar7) + param_1[1] * 0x100;
            }
            iVar3 = (uVar4 - uVar9) + 0x7fffffff + iVar6;
            uVar1 = *(ushort *)((int)param_1 + iVar3 * 2 + 0x5d8);
            uVar7 = (uint)uVar1 * (*param_1 >> 0xb);
            iVar6 = iVar6 * 2;
            if (param_1[1] < uVar7) {
              *param_1 = uVar7;
              *(ushort *)((int)param_1 + iVar3 * 2 + 0x5d8) =
                   uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
            }
            else {
              uVar8 = param_1[0x15];
              iVar6 = iVar6 + 1;
              *param_1 = *param_1 - uVar7;
              param_1[1] = param_1[1] - uVar7;
              *(ushort *)((int)param_1 + iVar3 * 2 + 0x5d8) = uVar1 - (uVar1 >> 5);
              param_1[0x15] = (1 << (uVar2 & 0xff)) + uVar8;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar5);
        }
        else {
          param_1[0x15] = uVar4;
          iVar6 = (uVar9 >> 1) - 5;
          do {
            if (*param_1 < 0x1000000) {
              *param_1 = *param_1 << 8;
              uVar4 = param_1[4];
              param_1[4] = uVar4 + 1;
              param_1[1] = (uint)*(byte *)(param_1[3] + uVar4) + param_1[1] * 0x100;
            }
            iVar6 = iVar6 + -1;
            uVar9 = *param_1 >> 1;
            *param_1 = uVar9;
            uVar4 = (int)(param_1[1] - uVar9) >> 0x1f;
            param_1[1] = (uVar9 & uVar4) + (param_1[1] - uVar9);
            uVar4 = param_1[0x15] * 2 + 1 + uVar4;
            param_1[0x15] = uVar4;
          } while (iVar6 != 0);
          iVar6 = 1;
          param_1[0x15] = uVar4 * 0x10;
          uVar4 = 0;
          do {
            if (*param_1 < 0x1000000) {
              uVar9 = param_1[4];
              *param_1 = *param_1 << 8;
              param_1[4] = uVar9 + 1;
              param_1[1] = (uint)*(byte *)(param_1[3] + uVar9) + param_1[1] * 0x100;
            }
            uVar1 = *(ushort *)((int)param_1 + iVar6 * 2 + 0x6bc);
            uVar9 = (uint)uVar1 * (*param_1 >> 0xb);
            iVar3 = iVar6 * 2;
            if (param_1[1] < uVar9) {
              *param_1 = uVar9;
              *(ushort *)((int)param_1 + iVar3 + 0x6bc) =
                   uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
              iVar6 = iVar3;
            }
            else {
              uVar5 = param_1[0x15];
              iVar6 = iVar3 + 1;
              *param_1 = *param_1 - uVar9;
              param_1[1] = param_1[1] - uVar9;
              *(ushort *)((int)param_1 + iVar3 + 0x6bc) = uVar1 - (uVar1 >> 5);
              param_1[0x15] = (1 << (uVar4 & 0xff)) + uVar5;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != 4);
        }
      }
    }
    else {
      uVar9 = *param_1 - uVar4;
      uVar4 = param_1[1] - uVar4;
      *param_1 = uVar9;
      param_1[1] = uVar4;
      *(ushort *)((int)param_1 + uVar2 * 2 + 0x1f8) = uVar1 - (uVar1 >> 5);
      if (uVar9 < 0x1000000) {
        *param_1 = uVar9 * 0x100;
        uVar9 = param_1[4];
        param_1[4] = uVar9 + 1;
        param_1[1] = (uint)*(byte *)(param_1[3] + uVar9) + uVar4 * 0x100;
      }
      uVar1 = *(ushort *)((int)param_1 + uVar2 * 2 + 0x210);
      uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
      uVar9 = param_1[1];
      if (uVar9 < uVar4) {
        *param_1 = uVar4;
        *(ushort *)((int)param_1 + uVar2 * 2 + 0x210) =
             uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
        if (uVar4 < 0x1000000) {
          uVar5 = param_1[4];
          *param_1 = uVar4 * 0x100;
          param_1[4] = uVar5 + 1;
          param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + uVar9 * 0x100;
        }
        uVar1 = *(ushort *)((int)param_1 + iVar6 * 2 + 600);
        uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
        if (param_1[1] < uVar4) {
          *param_1 = uVar4;
          *(ushort *)((int)param_1 + iVar6 * 2 + 600) =
               uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
          if (uVar2 < 7) {
            uVar4 = 9;
          }
          else {
            uVar4 = 0xb;
          }
          param_1[0x19] = uVar4;
          param_1[0x1a] = 1;
          goto LAB_00092b4a;
        }
        *param_1 = *param_1 - uVar4;
        param_1[1] = param_1[1] - uVar4;
        *(ushort *)((int)param_1 + iVar6 * 2 + 600) = uVar1 - (uVar1 >> 5);
      }
      else {
        uVar5 = *param_1 - uVar4;
        *param_1 = uVar5;
        param_1[1] = uVar9 - uVar4;
        *(ushort *)((int)param_1 + uVar2 * 2 + 0x210) = uVar1 - (uVar1 >> 5);
        if (uVar5 < 0x1000000) {
          *param_1 = uVar5 * 0x100;
          uVar5 = param_1[4];
          param_1[4] = uVar5 + 1;
          param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + (uVar9 - uVar4) * 0x100;
        }
        uVar1 = *(ushort *)((int)param_1 + uVar2 * 2 + 0x228);
        uVar9 = (uint)uVar1 * (*param_1 >> 0xb);
        uVar4 = param_1[0x16];
        if (param_1[1] < uVar9) {
          *param_1 = uVar9;
          *(ushort *)((int)param_1 + uVar2 * 2 + 0x228) =
               uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
          uVar9 = uVar4;
        }
        else {
          uVar5 = *param_1 - uVar9;
          uVar9 = param_1[1] - uVar9;
          *param_1 = uVar5;
          param_1[1] = uVar9;
          *(ushort *)((int)param_1 + uVar2 * 2 + 0x228) = uVar1 - (uVar1 >> 5);
          if (uVar5 < 0x1000000) {
            *param_1 = uVar5 * 0x100;
            uVar5 = param_1[4];
            param_1[4] = uVar5 + 1;
            param_1[1] = (uint)*(byte *)(param_1[3] + uVar5) + uVar9 * 0x100;
          }
          uVar1 = *(ushort *)((int)param_1 + uVar2 * 2 + 0x240);
          uVar9 = (uint)uVar1 * (*param_1 >> 0xb);
          uVar5 = param_1[0x17];
          if (param_1[1] < uVar9) {
            *param_1 = uVar9;
            *(ushort *)((int)param_1 + uVar2 * 2 + 0x240) =
                 uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
            uVar9 = uVar5;
          }
          else {
            *param_1 = *param_1 - uVar9;
            param_1[1] = param_1[1] - uVar9;
            *(ushort *)((int)param_1 + uVar2 * 2 + 0x240) = uVar1 - (uVar1 >> 5);
            uVar9 = param_1[0x18];
            param_1[0x18] = uVar5;
          }
          param_1[0x17] = uVar4;
        }
        uVar4 = param_1[0x15];
        param_1[0x15] = uVar9;
        param_1[0x16] = uVar4;
      }
      if (param_1[0x19] < 7) {
        uVar4 = 8;
      }
      else {
        uVar4 = 0xb;
      }
      param_1[0x19] = uVar4;
      FUN_000926e0(param_1,param_1 + 0x2b8);
    }
LAB_00092b4a:
    iVar6 = FUN_000927f6(param_1 + 6,puVar10,param_1[0x15]);
    if (iVar6 == 0) {
      return 0;
    }
  } while( true );
}
