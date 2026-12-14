// 功能：用 ostringstream 把 int 转为十进制 std::string 返回
// 名称：to_string<int>
// 地址：0x322ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string Aws::Utils::StringUtils::to_string<int>(int) */

StringUtils * __thiscall Aws::Utils::StringUtils::to_string<int>(StringUtils *this,int param_1)

{
  ostringstream aoStack_d0 [200];

  std::__cxx11::ostringstream::ostringstream(aoStack_d0);
  std::ostream::operator<<((ostream *)aoStack_d0,param_1);
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_d0);
  return this;
}
