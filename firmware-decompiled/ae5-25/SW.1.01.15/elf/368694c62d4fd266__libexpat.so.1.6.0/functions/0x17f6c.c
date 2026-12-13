// 功能：功能未能确认。
// 名称：XML_ErrorString
// 地址：0x17f6c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_ErrorString(int param_1)

{
  if (param_1 - 1U < 0x28) {
    return *(undefined4 *)(&DAT_0003598c + param_1 * 4);
  }
  return 0;
}
