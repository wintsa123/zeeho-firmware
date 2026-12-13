// 功能：功能未能确认；可见调用方 sqlite3_backup_init。
// 名称：FUN_0001c53c
// 地址：0x1c53c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001c53c(size_t param_1)

{
  void *__s;

  __s = (void *)FUN_0001c430();
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
