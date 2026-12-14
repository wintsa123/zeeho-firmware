// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006cf24、FUN_0006cf6c、__stack_chk_fail，操作全局量 LAB_0006d0cc、LAB_0006d064，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006cfe0
// 地址：0x6cfe0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006cfe0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((*(char *)(param_1 + 4) != '\0') || (param_2 + 1 < *(int *)(param_1 + 8))) {
    param_2 = param_2 + 1;
    local_38 = 0;
    uStack_34 = 0;
    iVar1 = FUN_0006cf24(param_1,0,&local_38);
    if (iVar1 < 0) {
LAB_0006d0cc:
      uVar2 = 0xffffffff;
      goto LAB_0006d064;
    }
    if (((double)CONCAT44(uStack_34,local_38) < in_d0) && (FUN_0006cf6c(0,param_1,0), 0 < param_2))
    {
      do {
        iVar1 = FUN_0006cf24(param_1,param_2,&local_38);
        if (iVar1 < 0) goto LAB_0006d0cc;
        if ((double)CONCAT44(uStack_34,local_38) < in_d0) goto LAB_0006d0dc;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  goto LAB_0006d060;
  while (param_2 = param_2 + -1, param_2 != 0) {
LAB_0006d0dc:
    iVar1 = FUN_0006cf6c(0,param_1,param_2);
    if (iVar1 < 0) goto LAB_0006d0cc;
  }
LAB_0006d060:
  uVar2 = 0;
LAB_0006d064:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
