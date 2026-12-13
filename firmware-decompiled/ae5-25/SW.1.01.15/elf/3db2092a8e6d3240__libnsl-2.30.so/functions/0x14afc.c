// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：nis_free_request
// 地址：0x14afc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_free_request(ib_request *__req)

{
  if (__req == (ib_request *)0x0) {
    return;
  }
  xdr_free(_xdr_ib_request + 1,(char *)__req);
  free(__req);
  return;
}
