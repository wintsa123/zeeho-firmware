// 功能：将内存中的 NVM 数据库块（0x290 字节）写回对应文件并刷盘。
// 名称：FUN_000322b4
// 地址：0x322b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000322b4(int param_1)

{
  FILE *__s;
  size_t sVar1;
  int __fd;
  char *__filename;

  if (param_1 == 1) {
    __filename = &DAT_000e9198;
  }
  else {
    __filename = &DAT_000e91d8;
  }
  __s = fopen(__filename,"wb+");
  if (__s == (FILE *)0x0) {
    bw_debug(0,"nvm_write_database %s failed,can\'t create",__filename);
    return 0;
  }
  sVar1 = fwrite(&DAT_000e9218,0x290,1,__s);
  if (sVar1 == 1) {
    bw_debug(0,"nvm_write_database %s success",__filename);
    fflush(__s);
    __fd = fileno(__s);
    fsync(__fd);
    fclose(__s);
    return 1;
  }
  bw_debug(0,"nvm_write_database %s failed",__filename);
  fclose(__s);
  return 0;
}
