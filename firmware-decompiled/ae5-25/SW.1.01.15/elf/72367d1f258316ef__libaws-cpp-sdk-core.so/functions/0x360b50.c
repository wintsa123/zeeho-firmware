// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultSecureRandFactory>
// 地址：0x360b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSecureRandFactory>::construct<DefaultSecureRandFactory>(DefaultSecureRandFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSecureRandFactory>::construct<DefaultSecureRandFactory>
          (new_allocator<DefaultSecureRandFactory> *this,DefaultSecureRandFactory *param_1)

{
  DefaultSecureRandFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultSecureRandFactory::DefaultSecureRandFactory(this_00);
  return;
}
