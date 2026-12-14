// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、thunk_FUN_000a8ab8、FUN_000729f0、FUN_0006dcb0、FUN_00072f28，操作全局量 LAB_0006f98e、LAB_0006fa5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f910
// 地址：0x6f910
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006f910(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_44 = 0;
  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  FUN_000a8b30(&local_40,0x28);
  local_44 = thunk_FUN_000a8ab8(1,0x224);
  if (local_44 == 0) {
    return 0x800;
  }
  FUN_000a8b30(local_44,0x224);
  local_3c = 48000;
  local_20 = 1;
  local_28 = 0x10;
  local_1c = 1;
  local_38 = 0x30;
  local_24 = 0x400;
  local_30 = 0x40;
  local_34 = 0x40;
  local_2c = 2;
  local_40 = CONCAT22(local_40._2_2_,0x1801);
  iVar1 = FUN_000729f0(local_44 + 0x1e4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0006dcb0(local_44 + 0x1f0,local_24), iVar3 = local_44, iVar1 == 0)) {
    iVar1 = thunk_FUN_000a8ab8(0x1c,1);
    *(int *)(iVar3 + 0x214) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00072f28(local_44 + 0x1dc);
      iVar3 = local_44;
      if (iVar1 != 0) goto LAB_0006f98e;
      iVar2 = thunk_FUN_000a8ab8(local_2c,4);
      iVar1 = local_44;
      *(int *)(iVar3 + 0x21c) = iVar2;
      if (iVar2 != 0) {
        iVar2 = thunk_FUN_000a8ab8(local_2c,4);
        iVar3 = local_44;
        *(int *)(iVar1 + 0x220) = iVar2;
        if (iVar2 != 0) {
          iVar1 = thunk_FUN_000a8ab8(local_2c,4);
          *(int *)(iVar3 + 0x1c8) = iVar1;
          if (iVar1 != 0) {
            if (0 < local_2c) {
              iVar1 = 0;
              do {
                iVar2 = *(int *)(local_44 + 0x1c8);
                iVar3 = thunk_FUN_000a8ab8(1,0x40,0x2001);
                *(int *)(iVar2 + iVar1 * 4) = iVar3;
                if (iVar3 == 0) goto LAB_0006fa5e;
                iVar2 = *(int *)(*(int *)(local_44 + 0x1c8) + iVar1 * 4);
                iVar3 = thunk_FUN_000a8ab8(local_30 * 10,2,0x2001);
                iVar1 = iVar1 + 1;
                *(int *)(iVar2 + 4) = iVar3;
                if (iVar3 == 0) goto LAB_0006fa5e;
              } while (iVar1 < local_2c);
              if (0 < local_2c) {
                iVar3 = 0x1cc;
                iVar2 = 0;
                do {
                  iVar2 = iVar2 + 1;
                  iVar1 = local_44 + iVar3;
                  iVar3 = iVar3 + 4;
                  iVar1 = FUN_0006ddfc(iVar1);
                  if (iVar1 != 0) goto LAB_0006f98e;
                } while (iVar2 < local_2c);
                if (0 < local_2c) {
                  iVar2 = 0x1d4;
                  iVar3 = 0;
                  do {
                    iVar3 = iVar3 + 1;
                    iVar1 = local_44 + iVar2;
                    iVar2 = iVar2 + 4;
                    iVar1 = FUN_00071d20(iVar1,local_28);
                    if (iVar1 != 0) goto LAB_0006f98e;
                  } while (iVar3 < local_2c);
                }
              }
            }
            iVar1 = local_44;
            iVar3 = FUN_0009d8b8(local_2c,1,4);
            *(int *)(iVar1 + 0xc0) = iVar3;
            if (iVar3 != 0) {
              iVar1 = FUN_0006df74(local_44 + 0x48);
              if (((iVar1 != 0) || (iVar1 = FUN_00072a18(local_44 + 0x1e8), iVar1 != 0)) ||
                 (iVar1 = FUN_0006c794(local_44 + 0x1e0), iVar3 = local_44, iVar1 != 0))
              goto LAB_0006f98e;
              iVar2 = thunk_FUN_000a8ab8(0x40,1);
              iVar1 = local_44;
              *(int *)(iVar3 + 0x1bc) = iVar2;
              if (iVar2 != 0) {
                iVar2 = FUN_0009d8b8(local_2c,local_24 + 5,2);
                iVar3 = local_44;
                *(int *)(iVar1 + 500) = iVar2;
                if (iVar2 != 0) {
                  iVar2 = FUN_0009d8b8(local_2c,5,2);
                  iVar1 = local_44;
                  *(int *)(iVar3 + 0x1f8) = iVar2;
                  if (iVar2 != 0) {
                    uVar4 = local_40 & 0xff;
                    if (uVar4 == 0) {
                      iVar2 = thunk_FUN_000a8ab8(local_20 * (local_24 + 0x1000),2);
                      iVar3 = local_44;
                      *(int *)(iVar1 + 0x20c) = iVar2;
                      if (iVar2 == 0) goto LAB_0006fa5e;
                      uVar4 = local_40 & 0xff;
                      if (uVar4 == 0) {
                        iVar1 = FUN_0009d8b8(local_1c,local_24,2);
                        *(int *)(iVar3 + 0x1fc) = iVar1;
                        if (iVar1 == 0) goto LAB_0006fa5e;
                        uVar4 = local_40 & 0xff;
                      }
                    }
                    iVar1 = local_44;
                    if (uVar4 == 1) {
                      iVar2 = FUN_0009da78(local_2c,local_38 - (local_28 >> 1),local_34,8);
                      iVar3 = local_44;
                      *(int *)(iVar1 + 0x200) = iVar2;
                      if (iVar2 == 0) goto LAB_0006fa5e;
                      iVar2 = FUN_0009da78(local_2c,local_40._1_1_,local_34,8);
                      *(int *)(iVar3 + 0x204) = iVar2;
                      iVar1 = local_44;
                    }
                    else {
                      iVar2 = FUN_0009da78(local_2c,local_38,local_34,8);
                      *(int *)(iVar1 + 0x200) = iVar2;
                      iVar1 = local_44;
                    }
                    local_44 = iVar1;
                    if (iVar2 != 0) {
                      if ((char)local_40 == '\0') {
                        iVar3 = FUN_0009da78(2,local_38,local_34,8);
                        *(int *)(iVar1 + 0x208) = iVar3;
                        if (iVar3 == 0) goto LAB_0006fa5e;
                      }
                      iVar1 = local_44;
                      iVar2 = thunk_FUN_000a8ab8(local_38,4);
                      iVar3 = local_44;
                      *(int *)(iVar1 + 0x1c0) = iVar2;
                      if (iVar2 != 0) {
                        iVar1 = thunk_FUN_000a8ab8(local_38,4);
                        *(int *)(iVar3 + 0x1c4) = iVar1;
                        if (iVar1 != 0) {
                          iVar1 = FUN_0006cfac(local_44 + 0x1ec);
                          iVar3 = local_44;
                          if (iVar1 != 0) goto LAB_0006f98e;
                          if ((local_40 & 0xff) == 0) {
                            iVar1 = FUN_0009d8b8(1,0x4000);
                            *(int *)(iVar3 + 0x210) = iVar1;
                            if (iVar1 == 0) goto LAB_0006fa5e;
                          }
                          iVar1 = local_44;
                          iVar3 = thunk_FUN_000a8ab8(1,4);
                          *(int *)(iVar1 + 0x84) = iVar3;
                          if (iVar3 != 0) {
                            *(uint *)(local_44 + 0x20) = local_40;
                            *(undefined4 *)(local_44 + 0x24) = local_3c;
                            *(int *)(local_44 + 0x28) = local_38;
                            *(undefined4 *)(local_44 + 0x2c) = local_34;
                            *(int *)(local_44 + 0x30) = local_30;
                            *(int *)(local_44 + 0x34) = local_2c;
                            *(int *)(local_44 + 0x38) = local_28;
                            *(int *)(local_44 + 0x3c) = local_24;
                            *(int *)(local_44 + 0x40) = local_20;
                            *(undefined4 *)(local_44 + 0x44) = local_1c;
                            FUN_000729b8(*(undefined4 *)(local_44 + 0x1e4));
                            *param_1 = local_44;
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006fa5e:
    if (local_44 == 0) {
      return 0x800;
    }
    iVar1 = 0x800;
  }
  else {
LAB_0006f98e:
    if (local_44 == 0) {
      return iVar1;
    }
  }
  *(uint *)(local_44 + 0x20) = local_40;
  *(undefined4 *)(local_44 + 0x24) = local_3c;
  *(int *)(local_44 + 0x28) = local_38;
  *(undefined4 *)(local_44 + 0x2c) = local_34;
  *(int *)(local_44 + 0x30) = local_30;
  *(int *)(local_44 + 0x34) = local_2c;
  *(int *)(local_44 + 0x38) = local_28;
  *(int *)(local_44 + 0x3c) = local_24;
  *(int *)(local_44 + 0x40) = local_20;
  *(undefined4 *)(local_44 + 0x44) = local_1c;
  FUN_0006f6cc(&local_44);
  return iVar1;
}
