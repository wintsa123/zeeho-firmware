// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x15c97c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::~new_allocator
          (new_allocator<std::__cxx11::stringstream> *this)

{
  ~new_allocator(this);
  return;
}
