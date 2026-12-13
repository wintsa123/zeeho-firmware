// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00431f58
// 地址：0x431f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00431f58(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
