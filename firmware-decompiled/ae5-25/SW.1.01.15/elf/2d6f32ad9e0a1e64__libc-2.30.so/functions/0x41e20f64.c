// 功能：实现 xdr_authdes_verf：处理相关业务逻辑；调用 xdr_opaque，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xdr_authdes_verf
// 地址：0x41e20f64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool xdr_authdes_verf(XDR *param_1,caddr_t param_2)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(param_1,param_2,8);
  if (bVar1 == 0) {
    return false;
  }
  bVar1 = xdr_opaque(param_1,param_2 + 8,4);
  return bVar1 != 0;
}
