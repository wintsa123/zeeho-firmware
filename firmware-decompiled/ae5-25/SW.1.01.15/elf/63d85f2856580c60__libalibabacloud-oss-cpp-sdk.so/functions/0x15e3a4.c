// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::thread>
// 地址：0x15e3a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::thread,std::allocator<std::thread>>::emplace_back<std::thread>
          (vector<std::thread,std::allocator<std::thread>> *this,thread *param_1)

{
  emplace_back<std::thread>(this,param_1);
  return;
}
