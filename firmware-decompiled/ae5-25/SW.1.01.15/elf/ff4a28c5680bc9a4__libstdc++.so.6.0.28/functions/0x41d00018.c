// 功能：实现 operator<<：构造异常对象并抛出异常；调用 std::TEMPNAMEPLACEHOLDERVALUE、wios::clear、strlen、__cxa_throw_bad_array_new_length、operator_new__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41d00018
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char const*) */

wostream * std::operator<<(wostream *param_1,char *param_2)

{
  size_t sVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wchar_t wVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  char *pcVar7;

  if (param_2 == (char *)0x0) {
    wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
    return param_1;
  }
  sVar1 = strlen(param_2);
  if (0x1ffffffe < sVar1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar2 = operator_new__(sVar1 << 2);
  pcVar5 = param_2 + -1;
  pwVar6 = pwVar2 + -1;
  pcVar7 = pcVar5 + sVar1;
  if (sVar1 != 0) {
    do {
      pcVar5 = pcVar5 + 1;
      piVar3 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
      if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      wVar4 = (**(code **)(*piVar3 + 0x28))(piVar3,*pcVar5);
      pwVar6 = pwVar6 + 1;
      *pwVar6 = wVar4;
    } while (pcVar5 != pcVar7);
  }
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,pwVar2,sVar1);
  operator_delete__(pwVar2);
  return param_1;
}
