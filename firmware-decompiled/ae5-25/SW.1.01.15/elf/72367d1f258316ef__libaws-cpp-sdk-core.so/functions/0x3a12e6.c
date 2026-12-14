// 功能：从 HostResolver 回调捕获区取出保存的上下文指针。
// 名称：FUN_003a12e6
// 地址：0x3a12e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a12e6(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a29de(param_1);
  return *puVar1;
}
