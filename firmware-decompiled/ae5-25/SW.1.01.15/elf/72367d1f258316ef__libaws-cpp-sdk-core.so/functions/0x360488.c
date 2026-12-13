// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultSHA256Factory>
// 地址：0x360488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSHA256Factory>::construct<DefaultSHA256Factory>(DefaultSHA256Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA256Factory>::construct<DefaultSHA256Factory>
          (new_allocator<DefaultSHA256Factory> *this,DefaultSHA256Factory *param_1)

{
  DefaultSHA256Factory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultSHA256Factory::DefaultSHA256Factory(this_00);
  return;
}
