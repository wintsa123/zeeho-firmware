// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<<
// 地址：0x41cfdca4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::ostream& (*)(std::ostream&)) */

void __thiscall std::ostream::operator<<(ostream *this,_func_ostream_ptr_ostream_ptr *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41cfdca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)(this);
  return;
}
