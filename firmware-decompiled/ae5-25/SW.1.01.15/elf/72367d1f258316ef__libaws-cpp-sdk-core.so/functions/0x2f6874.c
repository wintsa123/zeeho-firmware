// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultCRC32Factory>
// 地址：0x2f6874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32Factory>::destroy<DefaultCRC32Factory>
          (new_allocator<DefaultCRC32Factory> *this,DefaultCRC32Factory *param_1)

{
  destroy<DefaultCRC32Factory>(this,param_1);
  return;
}
