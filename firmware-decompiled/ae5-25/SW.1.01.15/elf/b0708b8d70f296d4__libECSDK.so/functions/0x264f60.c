// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x264f60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(std::istream& (*)(std::istream&)) */

void __thiscall std::istream::operator>>(istream *this,_func_istream_ptr_istream_ptr *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00264f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)(this);
  return;
}
