// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：mtd_blktrans_cease_background
// 地址：0xc05ac020
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 mtd_blktrans_cease_background(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}
