// 功能：功能未能确认；可见对 fopen、calloc 的调用。
// 名称：nis_read_obj
// 地址：0x14c60
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_object * nis_read_obj(char *__obj)

{
  FILE *__file;
  nis_object *__obj_00;
  int iVar1;
  XDR XStack_30;

  __file = fopen(__obj,"rce");
  if (__file == (FILE *)0x0) {
    return (nis_object *)0x0;
  }
  __obj_00 = calloc(1,0x40);
  if (__obj_00 != (nis_object *)0x0) {
    xdrstdio_create(&XStack_30,__file,XDR_DECODE);
    iVar1 = FUN_000175e4(&XStack_30,__obj_00);
    if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
    }
    if (iVar1 == 0) {
      nis_free_object(__obj_00);
      __obj_00 = (nis_object *)0x0;
    }
  }
  fclose(__file);
  return __obj_00;
}
