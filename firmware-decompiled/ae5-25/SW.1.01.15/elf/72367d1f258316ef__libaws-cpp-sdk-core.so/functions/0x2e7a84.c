// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x2e7a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::ofstream>::construct<std::ofstream,char_const*,std::_Ios_Openmode>
          (new_allocator<std::ofstream> *this,ofstream *param_1,char **param_2,
          _Ios_Openmode *param_3)

{
  construct<std::ofstream,char_const*,std::_Ios_Openmode>(this,param_1,param_2,param_3);
  return;
}
