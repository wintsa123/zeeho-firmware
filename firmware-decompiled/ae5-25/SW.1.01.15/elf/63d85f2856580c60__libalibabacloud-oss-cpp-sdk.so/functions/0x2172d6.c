// 功能：thread：交换对象内容。
// 名称：swap
// 地址：0x2172d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::swap(std::thread&) */

void __thiscall std::thread::swap(thread *this,thread *param_1)

{
  swap<std::thread::id>((id *)this,(id *)param_1);
  return;
}
