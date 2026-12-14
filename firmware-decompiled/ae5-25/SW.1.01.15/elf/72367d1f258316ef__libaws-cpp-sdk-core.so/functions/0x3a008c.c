// 功能：调用器：从捕获区取 tuple<std::function<void()>>，经 3a1af6/3a2af6 解包后由 3a300a→3a304c→392a18 把函数提交到线程执行器。
// 名称：FUN_003a008c
// 地址：0x3a008c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a008c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1adc(param_1);
  FUN_003a1af6(uVar1);
  return;
}
