// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE，操作全局量 LAB_000e1210。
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
