// 功能：功能未能确认；可见对 _gfortran_string_len_trim_char4、memcpy 的调用。
// 名称：_gfortran_string_trim_char4
// 地址：0xa0908
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_string_trim_char4(int *param_1,undefined4 *param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  void *__dest;

  iVar1 = _gfortran_string_len_trim_char4(param_3,param_4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    *param_2 = &DAT_000c4864;
    return;
  }
  __dest = (void *)FUN_000229a8(iVar1,4);
  iVar1 = *param_1;
  *param_2 = __dest;
  memcpy(__dest,param_4,iVar1 << 2);
  return;
}
