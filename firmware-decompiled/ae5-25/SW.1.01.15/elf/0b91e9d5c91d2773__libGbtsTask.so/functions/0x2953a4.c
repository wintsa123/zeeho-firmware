// 功能：功能未能确认；函数体调用了 FUN_00294fac。
// 名称：__kfifo_out_r
// 地址：0x2953a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_out_r(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_20;

  iVar1 = __stack_chk_guard;
  if (*param_1 != param_1[1]) {
    FUN_00294fac(param_1);
    param_1[1] = param_1[1] + local_20 + param_4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
