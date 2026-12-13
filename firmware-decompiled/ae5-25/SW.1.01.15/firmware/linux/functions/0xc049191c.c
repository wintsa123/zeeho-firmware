// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：noop_llseek
// 地址：0xc049191c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 noop_llseek(int param_1)

{
  return *(undefined8 *)(param_1 + 0x30);
}
