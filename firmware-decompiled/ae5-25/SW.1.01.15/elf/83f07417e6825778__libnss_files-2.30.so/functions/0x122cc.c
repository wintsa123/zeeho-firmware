// 功能：功能未能确认；可见对 __pthread_mutex_lock、fclose 的调用。
// 名称：_nss_files_endservent
// 地址：0x122cc
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endservent(void)

{
  __pthread_mutex_lock(&DAT_00027108);
  if (DAT_00027120 != (FILE *)0x0) {
    fclose(DAT_00027120);
    DAT_00027120 = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_00027108);
  return 1;
}
