// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultSHA256HmacFactory>
// 地址：0x3605b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSHA256HmacFactory>::construct<DefaultSHA256HmacFactory>(DefaultSHA256HmacFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSHA256HmacFactory>::construct<DefaultSHA256HmacFactory>
          (new_allocator<DefaultSHA256HmacFactory> *this,DefaultSHA256HmacFactory *param_1)

{
  DefaultSHA256HmacFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultSHA256HmacFactory::DefaultSHA256HmacFactory(this_00);
  return;
}
