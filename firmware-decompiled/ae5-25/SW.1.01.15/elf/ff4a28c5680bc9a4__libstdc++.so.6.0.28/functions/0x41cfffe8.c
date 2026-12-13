// 功能：功能未能确认；可见对 __throw_bad_cast 的调用。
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
