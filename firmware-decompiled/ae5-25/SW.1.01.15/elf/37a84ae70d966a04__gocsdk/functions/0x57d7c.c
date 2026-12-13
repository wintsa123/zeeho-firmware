// 功能：读取并返回 param_1 偏移 0xdbfc 处的字段。
// 名称：FUN_00057d7c
// 地址：0x57d7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00057d7c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdbfc);
}
