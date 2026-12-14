// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067108、FUN_00066e08、FUN_00064238、FUN_0006b0ac、FUN_0006a9f4，操作全局量 LAB_00065a86、LAB_00065c6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000659e0
// 地址：0x659e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000659e0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  undefined4 local_2c [2];

  *(undefined4 *)(param_1 + 200) = 0;
  if ((param_5 + 1U < 2) && (*(int *)(param_1 + 0xc) == 0)) {
    if (*(int *)(param_3 + 0x10) != 7) {
      return -0x3de;
    }
    iVar8 = *(int *)(param_3 + 0x30);
    if (param_5 == -1) {
      iVar8 = *(int *)(param_3 + 0x2c);
    }
    if (((*(int *)(param_3 + 0x2c) <= *(int *)(param_1 + 0x18)) &&
        (iVar8 <= *(int *)(param_1 + 0x1c))) &&
       (*(int *)(param_3 + 0x34) <= *(int *)(param_1 + 0x48))) {
      *(int *)(param_1 + 0xc0) = param_5;
      if ((int)(param_7 << 10) < 0) {
        iVar1 = param_1 + 0x45c;
        iVar8 = FUN_00067108(iVar1,0,*(undefined1 *)(param_6 + 3));
        if (iVar8 != 0) {
          return iVar8;
        }
        iVar8 = FUN_00067108(iVar1,1,*(undefined4 *)(param_6 + 4));
        if (iVar8 != 0) {
          return iVar8;
        }
        iVar8 = FUN_00067108(iVar1,2,*(undefined4 *)(param_6 + 8));
        if (iVar8 != 0) {
          return iVar8;
        }
        iVar8 = FUN_00067108(iVar1,3,*(undefined4 *)(param_6 + 0xc));
        if (iVar8 != 0) {
          return iVar8;
        }
        iVar8 = FUN_00067108(iVar1,4,*(undefined4 *)(param_6 + 0x10));
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      if ((int)(param_7 << 0xc) < 0) {
        FUN_00066e08(param_1 + 0x45c,1);
      }
      iVar8 = *(int *)(param_1 + 0xc0);
      bVar9 = *(byte *)(param_6 + 2);
      if (param_4 < 0x21) {
        if ((0xf < param_4) && ((1 << (param_4 - 0x10U & 0xff) & 0x10101U) != 0)) {
          *(undefined4 *)(param_1 + 4) = 0x15;
          goto LAB_00065a86;
        }
      }
      else if (param_4 == 0x40) {
        *(undefined4 *)(param_1 + 4) = 0x16;
LAB_00065a86:
        *(int *)(param_1 + 0xd4) = param_4;
        *(undefined1 *)(param_1 + 0x185) = 1;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        iVar1 = FUN_00064238(param_1,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined1 *)(param_1 + 0x1cc) = *(undefined1 *)(param_3 + 0xa4);
        if ((int)(param_7 << 0x17) < 0) {
          *(undefined4 *)(param_1 + 0x3b8) = 1;
          *(undefined4 *)(param_1 + 0x3bc) = 0;
        }
        uVar7 = *(undefined4 *)(param_1 + 0xd4);
        if ((param_7 & 0x20000) != 0) {
          FUN_0006b0ac(param_1);
        }
        if (iVar8 == -1) {
          bVar9 = bVar9 | 1;
        }
        FUN_0006a9f4(param_1,(param_7 & 0x7fff) >> 0xe);
        if (bVar9 == 0) {
          *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + (uint)*(byte *)(param_1 + 0x94);
        }
        uVar6 = *(uint *)(*(int *)(param_1 + 0x420) + 0x24);
        if ((int)(param_7 << 0x17) < 0) {
          uVar6 = uVar6 & 0xfffffff6;
        }
        else {
          uVar6 = uVar6 & 0xfffffffe | 8;
        }
        if (**(int **)(param_1 + 0x16c) << 0x1a < 0) {
          uVar6 = uVar6 | 0x10;
        }
        else {
          uVar6 = uVar6 & 0xffffffef;
        }
        *(uint *)(*(int *)(param_1 + 0x420) + 0x24) = uVar6;
        FUN_0009e910();
        if (0 < *(int *)(param_1 + 0x68)) {
          iVar1 = 0;
          iVar8 = 0x428;
          do {
            local_2c[0] = 0;
            uVar2 = FUN_000688d0(param_1,iVar1,local_2c);
            uVar5 = 0;
            if (bVar9 == 0) {
              uVar5 = *(undefined1 *)(param_1 + 0x94);
            }
            iVar1 = iVar1 + 1;
            FUN_000a786c(*(int *)(param_1 + 0x420) + iVar8,uVar5);
            iVar3 = *(int *)(param_1 + 0x420) + iVar8;
            iVar8 = iVar8 + 0x44;
            FUN_000a78bc(iVar3,uVar2,local_2c[0]);
          } while (iVar1 < *(int *)(param_1 + 0x68));
          if (0 < *(int *)(param_1 + 0x68)) {
            iVar8 = 0;
            iVar1 = 0;
            do {
              iVar1 = iVar1 + 1;
              FUN_0009cfb4(*(int *)(param_1 + 0x428) + iVar8,0,*(undefined4 *)(param_1 + 0xd4),uVar7
                          );
              iVar8 = iVar8 + 0xc;
            } while (iVar1 < *(int *)(param_1 + 0x68));
          }
        }
        iVar8 = *(int *)(param_1 + 0x18);
        if (iVar8 < 1) {
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
          do {
            FUN_0009c230(iVar1 * 0xa8 + *(int *)(param_1 + 0x424),0,*(undefined4 *)(param_1 + 0xd4),
                         uVar7,(param_7 & 0x7ff) >> 10);
            iVar8 = *(int *)(param_1 + 0x18);
            iVar1 = iVar1 + 1;
          } while (iVar1 < iVar8);
        }
        while( true ) {
          if (*(int *)(param_1 + 0x40) != 0) {
            iVar8 = iVar8 + *(int *)(param_1 + 0x3c);
          }
          if (iVar8 <= iVar1) break;
          FUN_0009c230(iVar1 * 0xa8 + *(int *)(param_1 + 0x424),0,uVar7,uVar7,0);
          iVar8 = *(int *)(param_1 + 0x18);
          iVar1 = iVar1 + 1;
        }
        if (0 < *(int *)(param_1 + 0xa0)) {
          iVar1 = 0;
          iVar8 = 0;
          do {
            uVar7 = 3;
            iVar3 = iVar8;
            if ((**(uint **)(param_1 + 0x16c) & 6) == 0) {
LAB_00065c6e:
              if (((int)(**(uint **)(param_1 + 0x16c) << 0x1a) < 0) &&
                 (*(int *)(param_1 + 0x54) == 7 && iVar8 == 0)) {
                iVar3 = 2;
              }
            }
            else {
              uVar7 = 2;
              if (*(int *)(param_1 + 0x54) == 7) {
                if (*(int *)(param_1 + 0x84) == 1) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 2;
                }
                goto LAB_00065c6e;
              }
            }
            iVar8 = iVar8 + 1;
            iVar4 = *(int *)(param_1 + 0x43c) + iVar1;
            iVar1 = iVar1 + 0x7b0;
            iVar3 = FUN_0009ac78(iVar4,*(undefined4 *)(param_1 + 0xd8),uVar7,0,
                                 *(undefined4 *)(param_1 + 0x88),iVar3,0,0,0,
                                 (param_7 & 0xfff) >> 0xb);
            if (iVar3 != 0) {
              return -1000;
            }
          } while (iVar8 < *(int *)(param_1 + 0xa0));
        }
        iVar8 = FUN_000658b4(param_1,(param_7 & 0x3fff) >> 0xd,(param_7 & 0x1f) >> 4);
        if (iVar8 != 0) {
          return iVar8;
        }
        if ((param_7 & 0x20000) != 0) {
          if (0 < *(int *)(param_1 + 0x48)) {
            iVar8 = 0;
            do {
              iVar1 = 0;
              do {
                iVar3 = 0;
                do {
                  *(undefined1 *)
                   (*(int *)(*(int *)(*(int *)(param_1 + 0x1ac) + iVar8 * 4) + iVar1) + iVar3) = 0;
                  iVar3 = iVar3 + 1;
                } while (iVar3 != 0x1c);
                iVar1 = iVar1 + 4;
              } while (iVar1 != 0x24);
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(param_1 + 0x48));
          }
          iVar8 = *(int *)(param_1 + 0x444);
          *(undefined4 *)(iVar8 + 4) = 0x100;
          FUN_000a8b30(iVar8 + 8,0x1c);
          FUN_000a8b30(*(int *)(param_1 + 0x444) + 0x24,0x70);
          FUN_000a8b30(*(int *)(param_1 + 0x444) + 0x94,0x70);
        }
        *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xb0) = 0x41;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        FUN_0006b2d0(*(undefined4 *)(param_1 + 0x450));
        return 0;
      }
    }
  }
  return -0x3e5;
}
