// 功能：功能未能确认；可见对 _IO_proc_open、_IO_un_link 的调用。
// 名称：popen
// 地址：0x41db9644
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * popen(char *__command,char *__modes)

{
  FILE *__ptr;
  int iVar1;

  __ptr = malloc(0xb8);
  if (__ptr != (FILE *)0x0) {
    __ptr->_lock = &__ptr[1]._IO_write_base;
    FUN_41dc1d34(__ptr,0);
    __ptr[1]._flags = (int)&DAT_41e5fd04;
    FUN_41dc0820(__ptr);
    iVar1 = _IO_proc_open(__ptr,__command,__modes);
    if (iVar1 == 0) {
      _IO_un_link(__ptr);
      free(__ptr);
      return (FILE *)0x0;
    }
  }
  return __ptr;
}
