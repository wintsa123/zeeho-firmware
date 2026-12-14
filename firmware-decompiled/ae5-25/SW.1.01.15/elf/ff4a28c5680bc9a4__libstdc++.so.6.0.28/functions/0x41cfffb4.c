// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wios::clear、wcslen、__ostream_insert<wchar_t,std::char_traits<wchar_t>>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41cfffb4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, wchar_t const*) */

wostream * std::operator<<(wostream *param_1,wchar_t *param_2)

{
  size_t sVar1;

  if (param_2 == (wchar_t *)0x0) {
    wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
    return param_1;
  }
  sVar1 = wcslen(param_2);
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,param_2,sVar1);
  return param_1;
}
