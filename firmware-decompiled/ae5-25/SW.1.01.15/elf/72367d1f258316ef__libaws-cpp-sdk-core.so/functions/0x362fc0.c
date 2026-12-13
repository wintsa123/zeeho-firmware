// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultAES_KeyWrapFactory>
// 地址：0x362fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::destroy<DefaultAES_KeyWrapFactory>(DefaultAES_KeyWrapFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::destroy<DefaultAES_KeyWrapFactory>
          (new_allocator<DefaultAES_KeyWrapFactory> *this,DefaultAES_KeyWrapFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
