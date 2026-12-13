// 功能：功能未能确认；可见对 xdrmem_create、xdr_opaque_auth 的调用。
// 名称：FUN_41e1ee68
// 地址：0x41e1ee68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1ee68(void)

{
  XDR XStack_30;

  DAT_41e63ff8 = _null_auth._0_4_;
  DAT_41e63ffc = _null_auth._4_4_;
  DAT_41e64000 = _null_auth._8_4_;
  DAT_41e63fec = _null_auth._0_4_;
  DAT_41e63ff0 = _null_auth._4_4_;
  DAT_41e63ff4 = _null_auth._8_4_;
  DAT_41e6400c = &PTR_LAB_41e1ee5c_1_41e60fec;
  xdrmem_create(&XStack_30,&DAT_41e64014,0x14,XDR_ENCODE);
  xdr_opaque_auth(&XStack_30,(opaque_auth *)&DAT_41e63fec);
  xdr_opaque_auth(&XStack_30,(opaque_auth *)&DAT_41e63ff8);
  DAT_41e64028 = (*(XStack_30.x_ops)->x_getpostn)(&XStack_30);
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
  return;
}
