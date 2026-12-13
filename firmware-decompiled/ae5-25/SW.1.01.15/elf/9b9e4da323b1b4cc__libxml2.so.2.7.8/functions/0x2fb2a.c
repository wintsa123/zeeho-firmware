// 功能：将调用转交给 xmlCharEncFirstLineInt，不传入参数。
// 名称：xmlCharEncFirstLine
// 地址：0x2fb2a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCharEncFirstLine(void)

{
  xmlCharEncFirstLineInt();
  return;
}
