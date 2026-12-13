// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultSHA1Factory>
// 地址：0x301fd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA1Factory>::destroy<DefaultSHA1Factory>
          (new_allocator<DefaultSHA1Factory> *this,DefaultSHA1Factory *param_1)

{
  destroy<DefaultSHA1Factory>(this,param_1);
  return;
}
