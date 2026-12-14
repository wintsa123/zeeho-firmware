// 功能：实现 operator>>：处理相关业务逻辑；调用 std::istream::TEMPNAMEPLACEHOLDERVALUE。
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
