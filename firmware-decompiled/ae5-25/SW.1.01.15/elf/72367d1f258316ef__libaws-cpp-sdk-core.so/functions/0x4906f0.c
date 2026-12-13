// 功能：功能未能确认；可见对 s2n_async_pkey_op_free 的调用。
// 名称：FUN_004906f0
// 地址：0x4906f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004906f0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    s2n_async_pkey_op_free(*param_1);
  }
  return;
}
