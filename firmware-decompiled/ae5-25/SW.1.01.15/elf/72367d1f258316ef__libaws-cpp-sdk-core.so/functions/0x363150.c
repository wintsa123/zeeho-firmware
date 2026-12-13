// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultCRC32Factory>
// 地址：0x363150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultCRC32Factory>::destroy<DefaultCRC32Factory>(DefaultCRC32Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32Factory>::destroy<DefaultCRC32Factory>
          (new_allocator<DefaultCRC32Factory> *this,DefaultCRC32Factory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
