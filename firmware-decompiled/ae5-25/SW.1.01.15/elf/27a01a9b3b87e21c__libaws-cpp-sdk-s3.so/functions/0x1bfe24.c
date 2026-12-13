// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::mutex>
// 地址：0x1bfe24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::mutex>::construct<std::mutex>
          (new_allocator<std::mutex> *this,mutex *param_1)

{
  construct<std::mutex>(this,param_1);
  return;
}
