// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultAES_CBCFactory>
// 地址：0x301648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_CBCFactory>::destroy<DefaultAES_CBCFactory>
          (new_allocator<DefaultAES_CBCFactory> *this,DefaultAES_CBCFactory *param_1)

{
  destroy<DefaultAES_CBCFactory>(this,param_1);
  return;
}
