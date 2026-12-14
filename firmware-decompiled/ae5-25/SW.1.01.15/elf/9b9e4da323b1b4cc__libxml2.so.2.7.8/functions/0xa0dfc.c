// 功能：实现 xmlIsPubidChar：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100，返回处理结果。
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
