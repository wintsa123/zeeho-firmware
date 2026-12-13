// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：operator<<
// 地址：0x287610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall std::wostream::operator<<(wostream *this,float param_1)

{
  (*(code *)&LAB_000e1210)(SUB84((double)param_1,0),this);
  return;
}
