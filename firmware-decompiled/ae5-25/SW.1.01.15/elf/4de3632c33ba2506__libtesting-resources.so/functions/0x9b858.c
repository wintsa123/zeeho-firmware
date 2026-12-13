// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x9b858
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::vector<double,std::allocator<double>>>::~new_allocator
          (new_allocator<std::vector<double,std::allocator<double>>> *this)

{
  ~new_allocator(this);
  return;
}
