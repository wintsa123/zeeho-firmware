// 功能：调用 FUN_0044b31c 并返回其结果。
// 名称：s_basic_auth_forward_add_header
// 地址：0x44b51c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_basic_auth_forward_add_header(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0044b31c(**(undefined4 **)(param_1 + 0xc),param_2,*(undefined4 **)(param_1 + 0xc));
  return uVar1;
}
