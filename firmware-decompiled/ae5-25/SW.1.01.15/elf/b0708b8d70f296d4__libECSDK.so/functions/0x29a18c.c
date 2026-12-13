// 功能：功能未能确认。
// 名称：__is_ios_failure_handler
// 地址：0x29a18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__is_ios_failure_handler(__cxxabiv1::__class_type_info const*) */

void std::__is_ios_failure_handler(__class_type_info *param_1)

{
  type_info::operator==((type_info *)param_1,(type_info *)&ios_base::failure::typeinfo);
  return;
}
