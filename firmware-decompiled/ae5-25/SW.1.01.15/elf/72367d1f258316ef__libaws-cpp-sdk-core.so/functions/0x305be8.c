// 功能：通过过程链接表转发对 std::map::find 的调用。
// 名称：find
// 地址：0x305be8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::find(map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
       *this,string *param_1)

{
  find(this,param_1);
  return;
}
