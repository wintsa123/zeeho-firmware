// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderQuoteChar
// 地址：0x908d6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderQuoteChar(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0x22;
  }
  return uVar1;
}
