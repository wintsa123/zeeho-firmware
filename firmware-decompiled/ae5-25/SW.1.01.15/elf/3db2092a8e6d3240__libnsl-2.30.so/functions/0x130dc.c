// 功能：实现 xdr_ypresp_master：处理相关业务逻辑；调用 xdr_enum、xdr_string，根据条件分支处理，返回处理结果。
// 名称：xdr_ypresp_master
// 地址：0x130dc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypresp_master(XDR *__xdrs,ypresp_master *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->master,0x400);
  return bVar1;
}
