// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultAES_GCMFactory>
// 地址：0x3608d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_GCMFactory>::construct<DefaultAES_GCMFactory>(DefaultAES_GCMFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_GCMFactory>::construct<DefaultAES_GCMFactory>
          (new_allocator<DefaultAES_GCMFactory> *this,DefaultAES_GCMFactory *param_1)

{
  DefaultAES_GCMFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultAES_GCMFactory::DefaultAES_GCMFactory(this_00);
  return;
}
