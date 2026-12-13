// 功能：通过过程链接表转发对 std::thread::swap 的调用。
// 名称：swap
// 地址：0x1b8be8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::swap(thread *this,thread *param_1)

{
  swap(this,param_1);
  return;
}
