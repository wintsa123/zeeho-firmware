// 功能：功能未能确认；检查条件 param_1 < 0x100。
// 名称：xmlIsPubidChar
// 地址：0xbd5e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 xmlIsPubidChar(uint param_1)

{
  if (param_1 < 0x100) {
    return xmlIsPubidChar_tab[param_1];
  }
  return 0;
}
