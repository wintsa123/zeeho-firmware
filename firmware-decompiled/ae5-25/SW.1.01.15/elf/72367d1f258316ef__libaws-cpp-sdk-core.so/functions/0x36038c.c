// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultSHA1Factory>
// 地址：0x36038c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSHA1Factory>::construct<DefaultSHA1Factory>(DefaultSHA1Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA1Factory>::construct<DefaultSHA1Factory>
          (new_allocator<DefaultSHA1Factory> *this,DefaultSHA1Factory *param_1)

{
  DefaultSHA1Factory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultSHA1Factory::DefaultSHA1Factory(this_00);
  return;
}
