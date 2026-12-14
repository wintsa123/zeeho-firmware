// 功能：实现 endl<wchar_t,std::char_traits<wchar_t>>：处理相关业务逻辑；调用 std::endl<wchar_t, std::char_traits<wchar_t> >、std::endl<wchar_t,std::char_traits<wchar_t>>、__throw_bad_cast、wostream::put、wostream::flush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：endl<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41cffca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::endl<wchar_t, std::char_traits<wchar_t> >(std::wostream&) */

wostream * std::endl<wchar_t,std::char_traits<wchar_t>>(wostream *param_1)

{
  int *piVar1;
  wchar_t wVar2;
  wostream *pwVar3;

  piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,10);
  pwVar3 = (wostream *)wostream::put(param_1,wVar2);
  pwVar3 = (wostream *)wostream::flush(pwVar3);
  return pwVar3;
}
