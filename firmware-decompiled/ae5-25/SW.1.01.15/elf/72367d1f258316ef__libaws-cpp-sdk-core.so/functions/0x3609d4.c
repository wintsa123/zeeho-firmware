// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultAES_KeyWrapFactory>
// 地址：0x3609d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::construct<DefaultAES_KeyWrapFactory>(DefaultAES_KeyWrapFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::construct<DefaultAES_KeyWrapFactory>
          (new_allocator<DefaultAES_KeyWrapFactory> *this,DefaultAES_KeyWrapFactory *param_1)

{
  DefaultAES_KeyWrapFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultAES_KeyWrapFactory::DefaultAES_KeyWrapFactory(this_00);
  return;
}
