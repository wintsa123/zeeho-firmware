// 功能：调用器：取捕获上下文并调用 397464，转调其虚表 +0x14 的请求处理函数（带 2 个参数）。
// 名称：FUN_003a03a0
// 地址：0x3a03a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a03a0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1d96(param_1);
  FUN_00397464(uVar1);
  return;
}
