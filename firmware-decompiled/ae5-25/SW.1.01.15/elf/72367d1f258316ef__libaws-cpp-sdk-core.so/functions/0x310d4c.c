// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultMD5Factory>
// 地址：0x310d4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultMD5Factory>::destroy<DefaultMD5Factory>
          (new_allocator<DefaultMD5Factory> *this,DefaultMD5Factory *param_1)

{
  destroy<DefaultMD5Factory>(this,param_1);
  return;
}
