// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__throw_bad_cast、__ostream_insert<wchar_t,std::char_traits<wchar_t>>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41cfffe8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char) */

wostream * std::operator<<(wostream *param_1,char param_2)

{
  int *piVar1;
  wostream *pwVar2;
  wchar_t local_c;

  piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  local_c = (**(code **)(*piVar1 + 0x28))(piVar1,(int)param_2);
  pwVar2 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,&local_c,1);
  return pwVar2;
}
