// 功能：实现 _nss_files_endprotoent：处理相关业务逻辑；调用 __pthread_mutex_lock、fclose、__pthread_mutex_unlock，操作全局量 DAT_000270ec、DAT_00027104，根据条件分支处理，返回处理结果。
// 名称：_nss_files_endprotoent
// 地址：0x11e00
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endprotoent(void)

{
  __pthread_mutex_lock(&DAT_000270ec);
  if (DAT_00027104 != (FILE *)0x0) {
    fclose(DAT_00027104);
    DAT_00027104 = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_000270ec);
  return 1;
}
