// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE、_M_insert<long>。
// 名称：operator<<
// 地址：0x2870a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall std::wostream::operator<<(wostream *this,int param_1)

{
  _M_insert<long>(this,param_1);
  return;
}
