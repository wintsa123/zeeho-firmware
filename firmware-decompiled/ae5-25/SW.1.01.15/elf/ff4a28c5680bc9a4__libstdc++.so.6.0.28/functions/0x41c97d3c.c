// 功能：通过过程链接表转发对 std::strstreambuf::_M_alloc 的调用。
// 名称：_M_alloc
// 地址：0x41c97d3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::strstreambuf::_M_alloc(strstreambuf *this,uint param_1)

{
  _M_alloc(this,param_1);
  return;
}
