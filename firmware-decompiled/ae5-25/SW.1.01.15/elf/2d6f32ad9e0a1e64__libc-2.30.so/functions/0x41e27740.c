// 功能：实现 xdr_pointer：处理相关业务逻辑；调用 xdr_bool、xdr_reference，根据条件分支处理，返回处理结果。
// 名称：xdr_pointer
// 地址：0x41e27740
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_pointer(XDR *__xdrs,char **__objpp,u_int __obj_size,xdrproc_t __xdr_obj)

{
  bool_t bVar1;
  bool_t bVar2;
  uint local_1c;

  local_1c = (uint)(*__objpp != (char *)0x0);
  bVar1 = xdr_bool(__xdrs,(bool_t *)&local_1c);
  bVar2 = 0;
  if (bVar1 != 0) {
    if (local_1c != 0) {
      bVar2 = xdr_reference(__xdrs,__objpp,__obj_size,__xdr_obj);
      return bVar2;
    }
    bVar2 = 1;
    *__objpp = (char *)0x0;
  }
  return bVar2;
}
