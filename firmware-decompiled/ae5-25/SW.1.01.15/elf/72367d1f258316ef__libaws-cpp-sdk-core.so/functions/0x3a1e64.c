// 功能：从 39748c 回调捕获区取出执行上下文指针。
// 名称：FUN_003a1e64
// 地址：0x3a1e64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1e64(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a2bd6(param_1);
  return *puVar1;
}
