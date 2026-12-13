// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultSHA256Factory>
// 地址：0x3630ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSHA256Factory>::destroy<DefaultSHA256Factory>(DefaultSHA256Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA256Factory>::destroy<DefaultSHA256Factory>
          (new_allocator<DefaultSHA256Factory> *this,DefaultSHA256Factory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
