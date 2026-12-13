// 功能：功能未能确认；可见对 QueryDoubleText 的调用。
// 名称：DoubleText
// 地址：0x3887c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::DoubleText(double) const */

undefined4 Aws::External::tinyxml2::XMLElement::DoubleText(double param_1)

{
  XMLElement *in_r0;
  double local_10;

  local_10 = param_1;
  QueryDoubleText(in_r0,&local_10);
  return local_10._0_4_;
}
