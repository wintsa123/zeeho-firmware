// 功能：功能未能确认；可见对 QueryDoubleAttribute 的调用。
// 名称：DoubleAttribute
// 地址：0x38824e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::DoubleAttribute(char const*, double) const */

undefined4 Aws::External::tinyxml2::XMLElement::DoubleAttribute(char *param_1,double param_2)

{
  char *in_r1;
  double local_10;

  local_10 = param_2;
  QueryDoubleAttribute((XMLElement *)param_1,in_r1,&local_10);
  return local_10._0_4_;
}
