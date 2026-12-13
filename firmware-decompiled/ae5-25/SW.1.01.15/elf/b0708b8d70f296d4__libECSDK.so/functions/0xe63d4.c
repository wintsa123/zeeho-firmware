// 功能：通过过程链接表转发对 std::wostream::put 的调用。
// 名称：put
// 地址：0xe63d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wostream::put(wostream *this,wchar_t param_1)

{
  put(this,param_1);
  return;
}
