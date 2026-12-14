// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074820、FUN_00079234、FUN_0007de94、FUN_000a90b0、FUN_0009d918，操作全局量 LAB_0007b0d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080e70
// 地址：0x80e70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00080e70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                uint param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 unaff_r8;
  int iVar9;
  undefined4 unaff_r9;
  undefined4 unaff_lr;

  bVar2 = *(byte *)(param_2 + 6);
  bVar3 = *(byte *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x3638) = 0xf000f;
  *(undefined4 *)(param_1 + 0x363c) = 0xf;
  *(undefined2 *)(param_1 + 0x3640) = 0;
  *(int *)(param_1 + 0x3644) = param_9;
  iVar4 = FUN_00074820(param_1 + 0x8c0,param_2,param_8,param_6);
  if (iVar4 == 0) {
    iVar9 = (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar2;
    FUN_00079234(param_1 + 0x808,bVar2);
    iVar4 = FUN_0007de94(param_1 + 0xb58,param_3,*(undefined1 *)(param_2 + 0x2c),param_2 + 0xa4,
                         *(undefined1 *)(param_2 + 0x2b),*(undefined1 *)(param_2 + 0x2d),bVar2,iVar9
                         ,param_2 + 0x9e,*(undefined1 *)(param_2 + 0x2a),
                         *(undefined4 *)(param_2 + 0xc),param_8,param_7);
    if ((iVar4 == 0) && (iVar4 = 0, (param_6 & 0x100) != 0)) {
      iVar8 = -((int)(param_6 << 0x18) >> 0x1f);
      uVar5 = FUN_000a90b0(0x40,(iVar8 + 1) * 2);
      iVar4 = FUN_0009d918(iVar9,uVar5,4);
      *(int *)(param_1 + 0x3830) = iVar4;
      if (iVar4 != 0) {
        *(int *)(param_1 + 0x3834) = iVar4;
        iVar4 = FUN_0009d918(iVar9,uVar5,4);
        *(int *)(param_1 + 0x3838) = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_0009d918(iVar9,uVar5,4);
          *(int *)(param_1 + 0x383c) = iVar4;
          if (iVar4 != 0) {
            iVar4 = FUN_0009d918(iVar9,uVar5,4);
            *(int *)(param_1 + 0x3840) = iVar4;
            if (iVar4 != 0) {
              iVar4 = 0;
              if ((int *)(param_1 + 0x3648) != (int *)0x0) {
                iVar4 = FUN_000a8ab8(1,0x744,0,iVar8,iVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                     unaff_r8,unaff_r9,unaff_lr);
                if (iVar4 == 0) {
                  iVar4 = 4;
                }
                else {
                  *(int *)(iVar4 + 0x1c) = param_9;
                  *(undefined4 *)(iVar4 + 0x71c) = 1;
                  *(undefined4 *)(iVar4 + 0x720) = 1;
                  *(undefined4 *)(iVar4 + 0x724) = 1;
                  if (param_9 == 0x300) {
                    iVar7 = 0x38;
                    iVar9 = 0x20;
                  }
                  else {
                    iVar6 = iVar8 * param_9 + param_9;
                    iVar9 = iVar6 + 0x1f;
                    iVar7 = iVar6 + 0x3f;
                    if (-1 < iVar6) {
                      iVar9 = iVar6;
                      iVar7 = iVar6;
                    }
                    iVar9 = iVar9 >> 5;
                    iVar7 = ((iVar7 >> 6) + 0xc) * 2;
                  }
                  *(int *)(iVar4 + 0x28) = iVar9;
                  uVar5 = FUN_000a90b0(param_9);
                  *(int *)(iVar4 + 0x24) = iVar7;
                  *(undefined4 *)(iVar4 + 0x20) = 0xd;
                  *(undefined4 *)(iVar4 + 0x2c) = uVar5;
                  iVar9 = FUN_000a8ab8(0x55,2);
                  *(int *)(iVar4 + 0x3c) = iVar9;
                  if (iVar9 != 0) {
                    uVar5 = FUN_000a8ab8(*(undefined4 *)(iVar4 + 0x20),4);
                    *(undefined4 *)(iVar4 + 0x40) = uVar5;
                    iVar9 = FUN_000a8ab8(*(undefined4 *)(iVar4 + 0x20),4);
                    iVar7 = *(int *)(iVar4 + 0x40);
                    *(int *)(iVar4 + 0x44) = iVar9;
                    if ((iVar7 != 0) && (iVar9 != 0)) {
                      if (0 < *(int *)(iVar4 + 0x20)) {
                        iVar9 = 0;
                        do {
                          uVar5 = FUN_000a8ac4(0x100,8);
                          iVar6 = *(int *)(iVar4 + 0x44);
                          *(undefined4 *)(iVar7 + iVar9 * 4) = uVar5;
                          uVar5 = FUN_000a8ac4(0x100,8);
                          iVar7 = *(int *)(iVar4 + 0x40);
                          *(undefined4 *)(iVar6 + iVar9 * 4) = uVar5;
                          if ((*(int *)(iVar7 + iVar9 * 4) == 0) ||
                             (iVar6 = iVar9 * 4, iVar9 = iVar9 + 1,
                             *(int *)(*(int *)(iVar4 + 0x44) + iVar6) == 0)) goto LAB_0007b0d6;
                        } while (iVar9 < *(int *)(iVar4 + 0x20));
                      }
                      uVar5 = FUN_000a8ab8(0xb,4);
                      *(undefined4 *)(iVar4 + 0x714) = uVar5;
                      iVar9 = FUN_000a8ab8(0xb,4);
                      iVar7 = *(int *)(iVar4 + 0x714);
                      *(int *)(iVar4 + 0x718) = iVar9;
                      if ((iVar7 != 0) && (iVar6 = 0, iVar9 != 0)) {
                        do {
                          uVar5 = FUN_000a8ab8(0x40,4);
                          iVar9 = *(int *)(iVar4 + 0x718);
                          *(undefined4 *)(iVar7 + iVar6) = uVar5;
                          uVar5 = FUN_000a8ab8(0x40,4);
                          iVar7 = *(int *)(iVar4 + 0x714);
                          *(undefined4 *)(iVar9 + iVar6) = uVar5;
                          if ((*(int *)(iVar7 + iVar6) == 0) ||
                             (piVar1 = (int *)(*(int *)(iVar4 + 0x718) + iVar6), iVar6 = iVar6 + 4,
                             *piVar1 == 0)) goto LAB_0007b0d6;
                        } while (iVar6 != 0x2c);
                        iVar9 = FUN_000a8ab8(0x20,4);
                        *(int *)(iVar4 + 0x48) = iVar9;
                        if (iVar9 != 0) {
                          *(int *)(iVar4 + 0x38) = iVar8;
                          *(undefined4 *)(iVar4 + 0x734) = 0;
                          *(undefined4 *)(iVar4 + 0x738) = 0;
                          *(undefined4 *)(iVar4 + 0x73c) = 0;
                          *(undefined4 *)(iVar4 + 0x740) = 0;
                          *(int *)(param_1 + 0x3648) = iVar4;
                          return 0;
                        }
                      }
                    }
                  }
LAB_0007b0d6:
                  FUN_0007af58(iVar4);
                  iVar4 = 4;
                }
              }
              return iVar4;
            }
          }
        }
      }
      iVar4 = 4;
    }
  }
  return iVar4;
}
