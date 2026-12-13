// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultSHA1Factory>
// 地址：0x2edc68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA1Factory>::construct<DefaultSHA1Factory>
          (new_allocator<DefaultSHA1Factory> *this,DefaultSHA1Factory *param_1)

{
  construct<DefaultSHA1Factory>(this,param_1);
  return;
}
