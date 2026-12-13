// 功能：读取并返回 param_1 偏移 0x180 处的字段。
// 名称：XML_GetSpecifiedAttributeCount
// 地址：0x179c8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_GetSpecifiedAttributeCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x180);
}
