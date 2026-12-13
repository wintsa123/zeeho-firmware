// 功能：功能未能确认；可见对 __pthread_mutex_lock、fclose 的调用。
// 名称：_nss_files_endrpcent
// 地址：0x15520
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endrpcent(void)

{
  __pthread_mutex_lock(&DAT_00027204);
  if (DAT_0002721c != (FILE *)0x0) {
    fclose(DAT_0002721c);
    DAT_0002721c = (FILE *)0x0;
  }
  __pthread_mutex_unlock(&DAT_00027204);
  return 1;
}
