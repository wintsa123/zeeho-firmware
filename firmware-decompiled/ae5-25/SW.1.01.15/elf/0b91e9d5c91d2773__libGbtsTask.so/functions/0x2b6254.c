// 功能：实现 CsrCmnListIterate：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrCmnListIterate
// 地址：0x2b6254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListIterate(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    (*param_2)(param_1,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
