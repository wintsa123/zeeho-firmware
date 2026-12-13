// 功能：通过过程链接表转发对 std::wostream::put 的调用。
// 名称：put
// 地址：0x41c9845c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wostream::put(wostream *this,wchar_t param_1)

{
  put(this,param_1);
  return;
}
