// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultAES_KeyWrapFactory>
// 地址：0x2f1300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::construct<DefaultAES_KeyWrapFactory>
          (new_allocator<DefaultAES_KeyWrapFactory> *this,DefaultAES_KeyWrapFactory *param_1)

{
  construct<DefaultAES_KeyWrapFactory>(this,param_1);
  return;
}
