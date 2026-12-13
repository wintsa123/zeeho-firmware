// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：operator<<
// 地址：0x285f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall std::ostream::operator<<(ostream *this,float param_1)

{
  (*(code *)&LAB_000e9a74)(SUB84((double)param_1,0),this);
  return;
}
