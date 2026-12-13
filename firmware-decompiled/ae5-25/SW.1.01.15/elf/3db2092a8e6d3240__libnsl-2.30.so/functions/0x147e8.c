// 功能：功能未能确认；可见对 free 的调用。
// 名称：nis_freenames
// 地址：0x147e8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_freenames(nis_name *__namelist)

{
  nis_name __ptr;
  nis_name *ppcVar1;

  __ptr = *__namelist;
  if (__ptr != (nis_name)0x0) {
    ppcVar1 = __namelist;
    do {
      free(__ptr);
      ppcVar1 = ppcVar1 + 1;
      __ptr = *ppcVar1;
    } while (__ptr != (nis_name)0x0);
  }
  free(__namelist);
  return;
}
