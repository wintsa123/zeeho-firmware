// 功能：实现 xdr_authdes_cred：处理相关业务逻辑；调用 xdr_enum、xdr_string、xdr_opaque，操作全局量 LAB_41e20f30，根据条件分支处理，读写参数对象字段。
// 名称：xdr_authdes_cred
// 地址：0x41e20f18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool xdr_authdes_cred(XDR *param_1,long *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if (bVar1 != 0) {
    if (*param_2 == 0) {
      bVar1 = xdr_string(param_1,(char **)(param_2 + 1),0xff);
      if (bVar1 != 0) {
        bVar1 = xdr_opaque(param_1,(caddr_t)(param_2 + 2),8);
        param_2 = param_2 + 4;
        if (bVar1 != 0) goto LAB_41e20f30;
      }
    }
    else if (*param_2 == 1) {
      param_2 = param_2 + 5;
LAB_41e20f30:
      bVar1 = xdr_opaque(param_1,(caddr_t)param_2,4);
      return bVar1 != 0;
    }
  }
  return false;
}
