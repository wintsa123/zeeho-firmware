// 功能：实现 xdr_sizeof：处理相关业务逻辑；调用 free，操作全局量 LAB_41e27780_1、LAB_41e2778c_1，根据条件分支处理，返回处理结果。
// 名称：xdr_sizeof
// 地址：0x41e27808
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

u_long xdr_sizeof(xdrproc_t param_1,void *param_2)

{
  bool_t bVar1;
  XDR local_50;
  xdr_ops local_38;

  local_38.x_putlong = (_func_6233 *)&LAB_41e27780_1;
  local_38.x_putbytes = (_func_6235 *)&LAB_41e2778c_1;
  local_38.x_inline = FUN_41e277bc + 1;
  local_38.x_getpostn = (_func_6236 *)&LAB_41e27798_1;
  local_38.x_setpostn = (_func_6237 *)&LAB_41e2779c_1;
  local_38.x_destroy = FUN_41e277a4 + 1;
  local_38.x_putint32 = (_func_6241 *)&LAB_41e277fc_1;
  local_38.x_getlong = (_func_6232 *)&LAB_41e277a0_1;
  local_38.x_getbytes = (_func_6234 *)&LAB_41e277a0_1;
  local_38.x_getint32 = (_func_6240 *)&LAB_41e277a0_1;
  local_50.x_ops = &local_38;
  local_50.x_op = XDR_ENCODE;
  local_50.x_handy = 0;
  local_50.x_private = (caddr_t)0x0;
  local_50.x_base = (caddr_t)0x0;
  bVar1 = (*param_1)(&local_50,param_2);
  free(local_50.x_private);
  if (bVar1 != 1) {
    local_50.x_handy = 0;
  }
  return local_50.x_handy;
}
