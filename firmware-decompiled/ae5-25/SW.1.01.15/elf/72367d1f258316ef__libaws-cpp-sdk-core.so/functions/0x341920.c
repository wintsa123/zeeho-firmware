// 功能：FileSystem::Join(char sep, const string& a, const string& b)：先输出 a，若 a 非空且末尾已是分隔符则去掉 b 的首分隔符，再输出 sep；若 b 非空且首字符不是分隔符则补分隔符，最后输出 b 得到规范路径。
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
