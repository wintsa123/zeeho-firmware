// 功能：调用器：取捕获上下文并调用 3960dc，读取 Outcome::GetError 后交给 RetryStrategy::ShouldRetry 判断是否续试。
// 名称：FUN_003a02bc
// 地址：0x3a02bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a02bc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1cc8(param_1);
  uVar1 = FUN_003960dc(uVar1);
  return uVar1;
}
