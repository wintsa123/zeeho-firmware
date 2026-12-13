// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultSecureRandFactory>
// 地址：0x362f8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultSecureRandFactory>::destroy<DefaultSecureRandFactory>(DefaultSecureRandFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultSecureRandFactory>::destroy<DefaultSecureRandFactory>
          (new_allocator<DefaultSecureRandFactory> *this,DefaultSecureRandFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
