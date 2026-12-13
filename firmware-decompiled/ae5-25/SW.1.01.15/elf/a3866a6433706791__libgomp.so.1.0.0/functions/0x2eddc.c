// 功能：功能未能确认；可见对 acc_async_test_all 的调用。
// 名称：acc_async_test_all_h_
// 地址：0x2eddc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_async_test_all_h_(void)

{
  int iVar1;

  iVar1 = acc_async_test_all();
  return iVar1 == 1;
}
