// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::ofstream>
// 地址：0x2fbf68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::ofstream>::destroy<std::ofstream>
          (new_allocator<std::ofstream> *this,ofstream *param_1)

{
  destroy<std::ofstream>(this,param_1);
  return;
}
