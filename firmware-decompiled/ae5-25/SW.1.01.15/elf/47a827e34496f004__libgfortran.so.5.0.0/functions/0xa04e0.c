// 功能：功能未能确认；可见对 _gfortran_string_len_trim、memcpy 的调用。
// 名称：_gfortran_string_trim
// 地址：0xa04e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_string_trim(size_t *param_1,undefined4 *param_2,undefined4 param_3,void *param_4)

{
  size_t sVar1;
  void *__dest;

  sVar1 = _gfortran_string_len_trim(param_3,param_4);
  *param_1 = sVar1;
  if (sVar1 == 0) {
    *param_2 = &DAT_000c4860;
    return;
  }
  __dest = (void *)FUN_000229a8(sVar1,1);
  sVar1 = *param_1;
  *param_2 = __dest;
  memcpy(__dest,param_4,sVar1);
  return;
}
