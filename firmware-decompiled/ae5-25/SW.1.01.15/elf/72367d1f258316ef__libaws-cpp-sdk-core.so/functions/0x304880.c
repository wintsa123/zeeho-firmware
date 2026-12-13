// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultSecureRandFactory>
// 地址：0x304880
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultSecureRandFactory>::destroy<DefaultSecureRandFactory>
          (new_allocator<DefaultSecureRandFactory> *this,DefaultSecureRandFactory *param_1)

{
  destroy<DefaultSecureRandFactory>(this,param_1);
  return;
}
