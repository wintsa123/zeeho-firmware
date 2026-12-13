// 功能：功能未能确认；可见对 __pthread_mutex_lock、fclose 的调用。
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
