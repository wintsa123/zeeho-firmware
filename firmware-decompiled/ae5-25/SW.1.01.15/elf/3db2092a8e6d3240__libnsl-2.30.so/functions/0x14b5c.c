// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：nis_freeresult
// 地址：0x14b5c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_freeresult(nis_result *__result)

{
  if (__result == (nis_result *)0x0) {
    return;
  }
  xdr_free(_xdr_nis_result + 1,(char *)__result);
  free(__result);
  return;
}
