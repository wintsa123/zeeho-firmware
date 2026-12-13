// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::thread>
// 地址：0x219626
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::thread>::destroy<std::thread>(std::thread*) */

void __thiscall
__gnu_cxx::new_allocator<std::thread>::destroy<std::thread>
          (new_allocator<std::thread> *this,thread *param_1)

{
  std::thread::~thread(param_1);
  return;
}
