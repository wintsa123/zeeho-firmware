// 功能：通过过程链接表转发对 std::set::~set 的调用。
// 名称：~set
// 地址：0x1c3fc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::~set(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *this)

{
  ~set(this);
  return;
}
