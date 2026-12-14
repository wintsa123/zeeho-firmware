// 功能：实现 nis_write_obj：设置、写入或发送数据；调用 fopen、xdrstdio_create、FUN_000175e4、fclose，使用字符串 "wce"，根据条件分支处理，返回处理结果。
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
