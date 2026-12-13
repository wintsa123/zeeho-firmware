// 功能：功能未能确认；可见对 strtold_l 的调用。
// 名称：__convert_to_v<long_double>
// 地址：0x238518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&,
   __locale_struct* const&) */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  double dVar1;
  longdouble lVar2;
  char *local_14;

  dVar1 = strtold_l(param_1,&local_14,*param_4);
  *param_2 = (longdouble)dVar1;
  if ((local_14 == param_1) || (*local_14 != '\0')) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    lVar2 = 1.79769313486232e+308;
    if ((1.79769313486232e+308 < dVar1) ||
       (lVar2 = -1.79769313486232e+308, dVar1 < -1.79769313486232e+308)) {
      *param_2 = lVar2;
      *(undefined4 *)param_3 = 4;
      return;
    }
  }
  return;
}
