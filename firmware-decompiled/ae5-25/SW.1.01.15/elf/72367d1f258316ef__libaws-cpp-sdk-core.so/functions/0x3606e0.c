// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultAES_CBCFactory>
// 地址：0x3606e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_CBCFactory>::construct<DefaultAES_CBCFactory>(DefaultAES_CBCFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_CBCFactory>::construct<DefaultAES_CBCFactory>
          (new_allocator<DefaultAES_CBCFactory> *this,DefaultAES_CBCFactory *param_1)

{
  DefaultAES_CBCFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultAES_CBCFactory::DefaultAES_CBCFactory(this_00);
  return;
}
