// 功能：读取指定名称属性并转换为 Double 值，属性缺失或解析失败时返回调用方给定的默认值。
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
