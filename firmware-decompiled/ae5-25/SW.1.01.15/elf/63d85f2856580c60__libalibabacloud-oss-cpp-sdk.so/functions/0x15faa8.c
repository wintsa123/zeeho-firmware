// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x15faa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
               (string *param_1,_Ios_Openmode *param_2)

{
  make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>(param_1,param_2);
  return;
}
