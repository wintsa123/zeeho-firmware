// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：xmlIsPubidChar
// 地址：0xa0dfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined1 xmlIsPubidChar(uint param_1)

{
  if (param_1 < 0x100) {
    return xmlIsPubidChar_tab[param_1];
  }
  return 0;
}
