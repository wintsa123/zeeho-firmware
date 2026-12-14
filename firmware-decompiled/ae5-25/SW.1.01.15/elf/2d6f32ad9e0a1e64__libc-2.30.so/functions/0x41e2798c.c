// 功能：实现 xdrstdio_create：初始化、分配或创建对象并建立所需关联；操作全局量 PTR_FUN_41e27900_1_41e61180。
// 名称：xdrstdio_create
// 地址：0x41e2798c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xdrstdio_create(XDR *__xdrs,FILE *__file,xdr_op __xop)

{
  __xdrs->x_op = __xop;
  __xdrs->x_private = (caddr_t)__file;
  __xdrs->x_ops = (xdr_ops *)&PTR_FUN_41e27900_1_41e61180;
  __xdrs->x_base = (caddr_t)0x0;
  __xdrs->x_handy = 0;
  return;
}
