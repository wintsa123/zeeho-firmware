// 功能：功能未能确认。
// 名称：__safe_pbump
// 地址：0x28ae34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::__safe_pbump(int) */

void __thiscall std::streambuf::__safe_pbump(streambuf *this,int param_1)

{
  *(int *)(this + 0x14) = param_1 + *(int *)(this + 0x14);
  return;
}
