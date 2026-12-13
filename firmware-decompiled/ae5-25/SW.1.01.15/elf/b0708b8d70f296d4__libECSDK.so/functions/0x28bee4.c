// 功能：功能未能确认；可见对 fseeko64、ftello64 的调用。
// 名称：seekpos
// 地址：0x28bee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t>
   >::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

__off64_t *
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::seekpos
          (__off64_t *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__stream;
  int iVar1;
  __off64_t _Var2;

  if (*(code **)(*param_2 + 0x10) == seekoff) {
    __stream = (FILE *)param_2[8];
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    iVar1 = fseeko64(__stream,CONCAT44(param_4,param_3),0);
    if (iVar1 == 0) {
      _Var2 = ftello64((FILE *)param_2[8]);
      *param_1 = _Var2;
    }
  }
  else {
    (**(code **)(*param_2 + 0x10))();
  }
  return param_1;
}
