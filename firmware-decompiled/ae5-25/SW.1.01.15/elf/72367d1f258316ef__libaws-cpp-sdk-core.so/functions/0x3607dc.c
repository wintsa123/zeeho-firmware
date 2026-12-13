// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultAES_CTRFactory>
// 地址：0x3607dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::construct<DefaultAES_CTRFactory>(DefaultAES_CTRFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_CTRFactory>::construct<DefaultAES_CTRFactory>
          (new_allocator<DefaultAES_CTRFactory> *this,DefaultAES_CTRFactory *param_1)

{
  DefaultAES_CTRFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultAES_CTRFactory::DefaultAES_CTRFactory(this_00);
  return;
}
