// 功能：通过过程链接表转发对 std::__allocated_ptr::~__allocated_ptr 的调用。
// 名称：~__allocated_ptr
// 地址：0x16a77c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::~__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> *this)

{
  ~__allocated_ptr(this);
  return;
}
