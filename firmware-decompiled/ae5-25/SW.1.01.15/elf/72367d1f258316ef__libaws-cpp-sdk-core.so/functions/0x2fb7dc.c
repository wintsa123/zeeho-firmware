// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2fb7dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (Aws *this,char *param_1,string *param_2,string *param_3)

{
  MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (this,param_1,param_2,param_3);
  return;
}
