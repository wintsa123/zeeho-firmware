// 功能：写入 ColdStartFile。
// 名称：writeColdStartFile
// 地址：0x14c4c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t writeColdStartFile(directory_obj *__dirobj)

{
  FILE *__file;
  bool_t bVar1;
  XDR XStack_30;

  __file = fopen("/var/nis/NIS_COLD_START","wce");
  if (__file == (FILE *)0x0) {
    return 0;
  }
  xdrstdio_create(&XStack_30,__file,XDR_ENCODE);
  bVar1 = FUN_00017570(&XStack_30,__dirobj);
  if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
  }
  fclose(__file);
  return bVar1;
}
