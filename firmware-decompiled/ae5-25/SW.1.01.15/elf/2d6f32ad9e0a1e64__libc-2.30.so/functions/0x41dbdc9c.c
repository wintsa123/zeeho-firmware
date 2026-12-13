// 功能：打开 memstream。
// 名称：open_memstream
// 地址：0x41dbdc9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * open_memstream(char **__bufloc,size_t *__sizeloc)

{
  FILE *__ptr;
  void *pvVar1;
  uint uVar2;

  __ptr = malloc(0x150);
  if (__ptr != (FILE *)0x0) {
    __ptr->_lock = &__ptr[1]._IO_write_end;
    pvVar1 = calloc(1,0x2000);
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (FILE *)0x0;
    }
    else {
      FUN_41dc1d34(__ptr,0);
      __ptr[1]._flags = (int)&DAT_41e5ffa4;
      FUN_41dc2a48(__ptr,pvVar1,0x2000,pvVar1);
      __ptr->_flags = __ptr->_flags & 0xfffffffe;
      uVar2 = __ptr->_flags2;
      __ptr[1]._IO_read_end = (char *)malloc;
      __ptr[1]._IO_write_base = (char *)__bufloc;
      __ptr[1]._IO_write_ptr = (char *)__sizeloc;
      __ptr->_flags2 = uVar2 | 0x80;
      __ptr[1]._IO_read_base = (char *)free;
    }
  }
  return __ptr;
}
