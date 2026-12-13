// 功能：功能未能确认。
// 名称：gbump
// 地址：0x28b2c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::gbump(int) */

void __thiscall std::wstreambuf::gbump(wstreambuf *this,int param_1)

{
  *(int *)(this + 8) = *(int *)(this + 8) + param_1 * 4;
  return;
}
