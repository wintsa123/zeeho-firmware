// 功能：实现 xdr_ypall：处理相关业务逻辑；调用 xdr_bool、xdr_ypresp_key_val，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xdr_ypall
// 地址：0x13224
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypall(XDR *__xdrs,ypall_callback *__objp)

{
  int iVar1;
  bool_t bVar2;
  int local_830;
  ypresp_key_val local_82c;
  char acStack_818 [1024];
  char acStack_418 [1024];

  local_82c.status = YP_FALSE;
  local_82c.keydat.keydat_val = acStack_818;
  local_82c.valdat.valdat_val = acStack_418;
  local_82c.keydat.keydat_len = 0x400;
  local_82c.valdat.valdat_len = 0x400;
  do {
    bVar2 = xdr_bool(__xdrs,&local_830);
    if (bVar2 == 0) {
      return 0;
    }
    if (local_830 == 0) {
      return 1;
    }
    bVar2 = xdr_ypresp_key_val(__xdrs,&local_82c);
    if (bVar2 == 0) {
      return 0;
    }
    iVar1 = (*__objp->foreach)(local_82c.status,local_82c.keydat.keydat_val,
                               local_82c.keydat.keydat_len,local_82c.valdat.valdat_val,
                               local_82c.valdat.valdat_len,__objp->data);
  } while (iVar1 == 0);
  return 1;
}
