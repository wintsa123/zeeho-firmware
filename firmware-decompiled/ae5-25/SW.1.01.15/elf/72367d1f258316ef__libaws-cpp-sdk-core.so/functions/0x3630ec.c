// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultSHA1Factory>
// 地址：0x3630ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSHA1Factory>::destroy<DefaultSHA1Factory>(DefaultSHA1Factory*) */

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA1Factory>::destroy<DefaultSHA1Factory>
          (new_allocator<DefaultSHA1Factory> *this,DefaultSHA1Factory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
