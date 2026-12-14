// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061814、FUN_0002de4a、FUN_0002ddd4、FUN_0002e0aa、FUN_0008ab52，使用字符串 "bn_blind.c"，并访问全局量 LAB_00061db0，根据条件分支处理。
// 名称：FUN_00061c1c
// 地址：0x61c1c
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_00061c1c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  int iVar1;
  uint uVar2;
  int *local_18;
  int local_14;

  local_14 = 0x20;
  if (param_1 == (int *)0x0) {
    local_18 = (int *)FUN_00061814(0,0,param_3);
  }
  else {
    local_18 = param_1;
  }
  if (local_18 != (int *)0x0) {
    if (*local_18 == 0) {
      iVar1 = FUN_0002de4a();
      *local_18 = iVar1;
      if (*local_18 == 0) goto LAB_00061db0;
    }
    if (local_18[1] == 0) {
      iVar1 = FUN_0002de4a();
      local_18[1] = iVar1;
      if (local_18[1] == 0) goto LAB_00061db0;
    }
    if (param_2 != 0) {
      if (local_18[2] != 0) {
        FUN_0002ddd4(local_18[2]);
      }
      iVar1 = FUN_0002e0aa(param_2);
      local_18[2] = iVar1;
    }
    if (local_18[2] != 0) {
      if (param_5 != 0) {
        local_18[10] = param_5;
      }
      if (param_6 != 0) {
        local_18[9] = param_6;
      }
      while (iVar1 = FUN_0008ab52(*local_18,local_18[3]), iVar1 != 0) {
        iVar1 = FUN_00061fd4(local_18[1],*local_18,local_18[3],param_4);
        if (iVar1 != 0) {
          if ((local_18[10] == 0) || (local_18[9] == 0)) {
            iVar1 = FUN_00088dca(*local_18,*local_18,local_18[2],local_18[3],param_4);
          }
          else {
            iVar1 = (*(code *)local_18[10])
                              (*local_18,*local_18,local_18[2],local_18[3],param_4,local_18[9]);
          }
          if (iVar1 != 0) {
            return local_18;
          }
          break;
        }
        uVar2 = FUN_000205de();
        if ((uVar2 & 0xfff) != 0x6c) break;
        if (local_14 == 0) {
          FUN_00020326(3,0x80,0x71,"bn_blind.c",0x157);
          break;
        }
        FUN_0002043e();
        local_14 = local_14 + -1;
      }
    }
  }
LAB_00061db0:
  if ((param_1 == (int *)0x0) && (local_18 != (int *)0x0)) {
    FUN_000618f8(local_18);
    local_18 = (int *)0x0;
  }
  return local_18;
}
