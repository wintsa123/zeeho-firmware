// 功能：实现 operator<<：处理相关业务逻辑；调用 std::wostream::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<<
// 地址：0x41cff470
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wostream& (*)(std::wostream&)) */

void __thiscall std::wostream::operator<<(wostream *this,_func_wostream_ptr_wostream_ptr *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41cff470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)(this);
  return;
}
