// 功能：功能未能确认；可见对 fopen、xdrstdio_create 的调用。
// 名称：nis_write_obj
// 地址：0x14c74
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t nis_write_obj(char *__file,nis_object *__obj)

{
  FILE *__file_00;
  bool_t bVar1;
  XDR XStack_30;

  __file_00 = fopen(__file,"wce");
  if (__file_00 == (FILE *)0x0) {
    return 0;
  }
  xdrstdio_create(&XStack_30,__file_00,XDR_ENCODE);
  bVar1 = FUN_000175e4(&XStack_30,__obj);
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
  fclose(__file_00);
  return bVar1;
}
