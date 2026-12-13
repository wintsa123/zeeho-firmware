// 功能：功能未能确认。
// 名称：gbump
// 地址：0x28adac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::gbump(int) */

void __thiscall std::streambuf::gbump(streambuf *this,int param_1)

{
  *(int *)(this + 8) = param_1 + *(int *)(this + 8);
  return;
}
