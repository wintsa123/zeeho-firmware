// 功能：功能未能确认；可见对 ImageProvider_Deinit_Dispatch、direct_free 的调用。
// 名称：FUN_0006c504
// 地址：0x6c504
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006c504(int param_1)

{
  ImageProvider_Deinit_Dispatch(param_1 + 4);
  direct_free(param_1);
  return;
}
