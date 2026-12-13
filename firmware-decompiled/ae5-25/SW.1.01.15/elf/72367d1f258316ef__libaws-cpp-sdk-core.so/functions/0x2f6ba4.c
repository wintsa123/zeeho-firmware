// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultSHA256HmacFactory>
// 地址：0x2f6ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA256HmacFactory>::destroy<DefaultSHA256HmacFactory>
          (new_allocator<DefaultSHA256HmacFactory> *this,DefaultSHA256HmacFactory *param_1)

{
  destroy<DefaultSHA256HmacFactory>(this,param_1);
  return;
}
