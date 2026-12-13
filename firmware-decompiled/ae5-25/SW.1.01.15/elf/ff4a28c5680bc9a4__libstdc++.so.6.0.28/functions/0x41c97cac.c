// 功能：通过过程链接表转发对 std::filebuf::swap 的调用。
// 名称：swap
// 地址：0x41c97cac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filebuf::swap(filebuf *this,filebuf *param_1)

{
  swap(this,param_1);
  return;
}
