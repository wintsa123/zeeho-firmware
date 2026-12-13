// 功能：通过过程链接表转发对 std::map::~map 的调用。
// 名称：~map
// 地址：0x1baa60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::~map(map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
       *this)

{
  ~map(this);
  return;
}
