// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dc4c、FUN_0002e584、FUN_0002dd30、FUN_0002f818、FUN_0009e2d4，操作全局量 UNK_000ce14c、LAB_0009e878，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e564
// 地址：0x9e564
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e564(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_40;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_10 = 0xffffffff;
  local_18 = 0;
  local_1c = 0;
  uVar1 = FUN_0002dc4c();
  iVar2 = FUN_0002e584(param_1,uVar1);
  if (iVar2 < 1) {
    return 0;
  }
  local_40 = param_2;
  if (param_2 == 0) {
    iVar2 = FUN_0002dd30(param_1);
    if (iVar2 < 0x514) {
      iVar2 = FUN_0002dd30(param_1);
      if (iVar2 < 0x352) {
        iVar2 = FUN_0002dd30(param_1);
        if (iVar2 < 0x28a) {
          iVar2 = FUN_0002dd30(param_1);
          if (iVar2 < 0x226) {
            iVar2 = FUN_0002dd30(param_1);
            if (iVar2 < 0x1c2) {
              iVar2 = FUN_0002dd30(param_1);
              if (iVar2 < 400) {
                iVar2 = FUN_0002dd30(param_1);
                if (iVar2 < 0x15e) {
                  iVar2 = FUN_0002dd30(param_1);
                  if (iVar2 < 300) {
                    iVar2 = FUN_0002dd30(param_1);
                    if (iVar2 < 0xfa) {
                      iVar2 = FUN_0002dd30(param_1);
                      if (iVar2 < 200) {
                        iVar2 = FUN_0002dd30(param_1);
                        if (iVar2 < 0x96) {
                          local_40 = 0x1b;
                        }
                        else {
                          local_40 = 0x12;
                        }
                      }
                      else {
                        local_40 = 0xf;
                      }
                    }
                    else {
                      local_40 = 0xc;
                    }
                  }
                  else {
                    local_40 = 9;
                  }
                }
                else {
                  local_40 = 8;
                }
              }
              else {
                local_40 = 7;
              }
            }
            else {
              local_40 = 6;
            }
          }
          else {
            local_40 = 5;
          }
        }
        else {
          local_40 = 4;
        }
      }
      else {
        local_40 = 3;
      }
    }
    else {
      local_40 = 2;
    }
  }
  if (((int)param_1[1] < 1) || ((*(uint *)*param_1 & 1) == 0)) {
    if ((param_1[1] == 1) && ((*(int *)*param_1 == 2 && (param_1[3] == 0)))) {
      return 1;
    }
    return 0;
  }
  if (param_4 != 0) {
    for (local_c = 1; local_c < 0x800; local_c = local_c + 1) {
      iVar2 = FUN_0002f818(param_1,*(undefined2 *)(&UNK_000ce14c + local_c * 2));
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_0009e2d4(param_5,1,0xffffffff);
    if (iVar2 == 0) goto LAB_0009e878;
  }
  if (param_3 == 0) {
    local_18 = FUN_0005f732();
    if (local_18 == 0) goto LAB_0009e878;
  }
  else {
    local_18 = param_3;
  }
  FUN_0005f7c8(local_18);
  if (param_1[3] == 0) {
    local_20 = param_1;
  }
  else {
    local_20 = (undefined4 *)FUN_0005f884(local_18);
    if (local_20 == (undefined4 *)0x0) goto LAB_0009e878;
    FUN_0002e0ee(local_20,param_1);
    local_20[3] = 0;
  }
  iVar2 = FUN_0005f884(local_18);
  uVar1 = FUN_0005f884(local_18);
  iVar3 = FUN_0005f884(local_18);
  if (((iVar3 != 0) && (iVar4 = FUN_0002e0ee(iVar2,local_20), iVar4 != 0)) &&
     (iVar4 = FUN_0002fa8e(iVar2,1), iVar4 != 0)) {
    if (*(int *)(iVar2 + 4) == 0) {
      local_10 = 0;
    }
    else {
      local_14 = 1;
      while (iVar4 = FUN_0002e7f2(iVar2,local_14), iVar4 == 0) {
        local_14 = local_14 + 1;
      }
      iVar4 = FUN_0002f676(uVar1,iVar2,local_14);
      if (((iVar4 != 0) && (local_1c = FUN_0008b964(), local_1c != 0)) &&
         (iVar4 = FUN_0008ba2e(local_1c,local_20,local_18), iVar4 != 0)) {
        for (local_c = 0; local_c < local_40; local_c = local_c + 1) {
          iVar4 = FUN_0008ab70(iVar3,iVar2);
          if (((iVar4 == 0) || (iVar4 = FUN_0002f970(iVar3,1), iVar4 == 0)) ||
             (iVar4 = FUN_0009e8a6(iVar3,local_20,iVar2,uVar1,local_14,local_18,local_1c),
             iVar4 == -1)) goto LAB_0009e878;
          if (iVar4 != 0) {
            local_10 = 0;
            goto LAB_0009e878;
          }
          iVar4 = FUN_0009e2d4(param_5,1,local_c);
          if (iVar4 == 0) goto LAB_0009e878;
        }
        local_10 = 1;
      }
    }
  }
LAB_0009e878:
  if ((local_18 != 0) && (FUN_0005f82e(local_18), param_3 == 0)) {
    FUN_0005f798(local_18);
  }
  if (local_1c != 0) {
    FUN_0008b9e6(local_1c);
  }
  return local_10;
}
