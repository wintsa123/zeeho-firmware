// 功能：实现 __is_ios_failure_handler：检查条件或比较数据并返回判断结果；调用 std::__is_ios_failure_handler，返回处理结果。
// 名称：__is_ios_failure_handler
// 地址：0x41ca9888
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__is_ios_failure_handler(__cxxabiv1::__class_type_info const*) */

void std::__is_ios_failure_handler(__class_type_info *param_1)

{
  type_info::operator==((type_info *)param_1,(type_info *)&ios_base::failure::typeinfo);
  return;
}
