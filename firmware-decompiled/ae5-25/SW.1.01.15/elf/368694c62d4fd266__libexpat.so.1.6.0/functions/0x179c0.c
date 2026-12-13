// 功能：读取并返回 param_1 偏移 0x168 处的字段。
// 名称：XML_GetBase
// 地址：0x179c0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_GetBase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}
