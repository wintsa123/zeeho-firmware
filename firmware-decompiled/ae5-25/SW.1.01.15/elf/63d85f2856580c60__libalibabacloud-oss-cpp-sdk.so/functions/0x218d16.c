// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::thread,std::thread>
// 地址：0x218d16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::thread>::construct<std::thread, std::thread>(std::thread*,
   std::thread&&) */

void __thiscall
__gnu_cxx::new_allocator<std::thread>::construct<std::thread,std::thread>
          (new_allocator<std::thread> *this,thread *param_1,thread *param_2)

{
  thread *ptVar1;
  thread *this_00;

  ptVar1 = std::forward<std::thread>((type *)param_2);
  this_00 = operator_new(4,param_1);
  std::thread::thread(this_00,ptVar1);
  return;
}
