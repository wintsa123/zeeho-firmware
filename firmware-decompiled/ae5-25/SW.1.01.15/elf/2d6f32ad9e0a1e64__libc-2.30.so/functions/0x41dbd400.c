// 功能：打开 wmemstream。
// 名称：open_wmemstream
// 地址：0x41dbd400
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__FILE * open_wmemstream(wchar_t **__bufloc,size_t *__sizeloc)

{
  __FILE *__ptr;
  void *pvVar1;
  uint uVar2;

  __ptr = malloc(0x150);
  if (__ptr != (__FILE *)0x0) {
    __ptr->_lock = &__ptr[1]._IO_write_end;
    pvVar1 = calloc(1,0x2000);
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (__FILE *)0x0;
    }
    else {
      FUN_41dc1cf4(__ptr,0,0,&__ptr[1]._IO_save_base,&DAT_41e5ff50);
      FUN_41dbcfcc(__ptr,1);
      FUN_41dbbc00(__ptr,pvVar1,0x800,pvVar1);
      uVar2 = __ptr->_flags2;
      __ptr[1]._IO_read_end = (char *)malloc;
      __ptr[1]._IO_write_base = (char *)__bufloc;
      __ptr[1]._IO_write_ptr = (char *)__sizeloc;
      __ptr->_flags2 = uVar2 & 0xfffffff7 | 0x80;
      __ptr[1]._IO_read_base = (char *)free;
    }
  }
  return __ptr;
}
