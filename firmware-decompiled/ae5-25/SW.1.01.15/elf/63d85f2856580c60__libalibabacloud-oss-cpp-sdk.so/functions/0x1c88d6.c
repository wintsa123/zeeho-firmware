// 功能：功能未能确认；可见对 std::__deque_buf_size 的调用。
// 名称：FUN_001c88d6
// 地址：0x1c88d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c88d6(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(0x28);
  uVar1 = FUN_001cafd2(param_1,uVar1);
  return uVar1;
}
