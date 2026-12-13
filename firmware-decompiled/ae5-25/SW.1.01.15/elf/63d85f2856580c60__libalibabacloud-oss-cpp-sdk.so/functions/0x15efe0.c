// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x15efe0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::fstream>::
construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (new_allocator<std::fstream> *this,fstream *param_1,string *param_2,_Ios_Openmode *param_3
          )

{
  construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
            (this,param_1,param_2,param_3);
  return;
}
