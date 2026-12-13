// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultAES_CTRFactory>
// 地址：0x363024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::destroy<DefaultAES_CTRFactory>(DefaultAES_CTRFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_CTRFactory>::destroy<DefaultAES_CTRFactory>
          (new_allocator<DefaultAES_CTRFactory> *this,DefaultAES_CTRFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
