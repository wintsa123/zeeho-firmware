// 功能：功能未能确认；函数体调用了 FUN_003a3036、FUN_003a304c。
// 名称：FUN_003a300a
// 地址：0x3a300a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a300a(undefined4 param_1,type *param_2)

{
  FUN_003a3036(param_1);
  std::forward<std::function<void()>&>(param_2);
  FUN_003a304c();
  return;
}
