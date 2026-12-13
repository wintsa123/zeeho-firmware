// 功能：功能未能确认；可见对 Join 的调用。
// 名称：Join
// 地址：0x341920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Join(std::__cxx11::string const&, std::__cxx11::string const&) */

FileSystem * __thiscall Aws::FileSystem::Join(FileSystem *this,string *param_1,string *param_2)

{
  Join(this,'/',param_1,param_2);
  return this;
}
