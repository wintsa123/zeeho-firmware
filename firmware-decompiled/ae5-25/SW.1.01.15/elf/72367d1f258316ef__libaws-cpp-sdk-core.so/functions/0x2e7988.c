// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultAES_GCMFactory>
// 地址：0x2e7988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_GCMFactory>::construct<DefaultAES_GCMFactory>
          (new_allocator<DefaultAES_GCMFactory> *this,DefaultAES_GCMFactory *param_1)

{
  construct<DefaultAES_GCMFactory>(this,param_1);
  return;
}
