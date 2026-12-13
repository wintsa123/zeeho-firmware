// 功能：读取 ColdStartFile。
// 名称：readColdStartFile
// 地址：0x14c30
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

directory_obj * readColdStartFile(void)

{
  FILE *__file;
  directory_obj *__dirobj;
  int iVar1;
  XDR XStack_30;

  __file = fopen("/var/nis/NIS_COLD_START","rce");
  if (__file == (FILE *)0x0) {
    return (directory_obj *)0x0;
  }
  __dirobj = calloc(1,0x1c);
  if (__dirobj != (directory_obj *)0x0) {
    xdrstdio_create(&XStack_30,__file,XDR_DECODE);
    iVar1 = FUN_00017570(&XStack_30,__dirobj);
    if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
    }
    if (iVar1 == 0) {
      nis_free_directory(__dirobj);
      __dirobj = (directory_obj *)0x0;
    }
  }
  fclose(__file);
  return __dirobj;
}
