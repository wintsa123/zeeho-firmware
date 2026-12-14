// 功能：实现 operator<<：构造异常对象并抛出异常；调用 std::TEMPNAMEPLACEHOLDERVALUE、wios::clear、strlen、__cxa_throw_bad_array_new_length、operator_new__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x286e60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char const*) */

wostream * std::operator<<(wostream *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  int *piVar4;
  wchar_t wVar5;
  wchar_t *pwVar6;
  char *pcVar7;

  if (param_2 == (char *)0x0) {
    wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
    return param_1;
  }
  sVar2 = strlen(param_2);
  if (0x1ffffffe < sVar2) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar3 = operator_new__(sVar2 << 2);
  if (sVar2 != 0) {
    cVar1 = *param_2;
    pwVar6 = pwVar3 + -1;
    pcVar7 = param_2 + (sVar2 - 1);
    piVar4 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
    while( true ) {
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      wVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,cVar1);
      pwVar6 = pwVar6 + 1;
      *pwVar6 = wVar5;
      if (param_2 == pcVar7) break;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      piVar4 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
    }
  }
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,pwVar3,sVar2);
  operator_delete__(pwVar3);
  return param_1;
}
