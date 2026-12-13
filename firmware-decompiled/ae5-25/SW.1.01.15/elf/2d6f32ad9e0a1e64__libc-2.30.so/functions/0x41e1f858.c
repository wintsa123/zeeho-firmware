// 功能：功能未能确认；可见对 xdr_bool、xdr_reference 的调用。
// 名称：xdr_pmaplist
// 地址：0x41e1f858
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_pmaplist(XDR *__xdrs,pmaplist **__rp)

{
  bool_t bVar1;
  xdr_op xVar2;
  uint local_28;
  pmaplist *local_24;

  xVar2 = __xdrs->x_op;
  local_24 = (pmaplist *)0x0;
  while( true ) {
    local_28 = (uint)(*__rp != (pmaplist *)0x0);
    bVar1 = xdr_bool(__xdrs,(bool_t *)&local_28);
    if (bVar1 == 0) {
      return 0;
    }
    if (local_28 == 0) break;
    if (xVar2 == XDR_FREE) {
      local_24 = (*__rp)->pml_next;
      bVar1 = xdr_reference(__xdrs,(caddr_t *)__rp,0x14,xdr_pmap + 1);
      __rp = &local_24;
      if (bVar1 == 0) {
        return 0;
      }
    }
    else {
      bVar1 = xdr_reference(__xdrs,(caddr_t *)__rp,0x14,xdr_pmap + 1);
      if (bVar1 == 0) {
        return 0;
      }
      __rp = &(*__rp)->pml_next;
    }
  }
  return 1;
}
