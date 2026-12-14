// 功能：实现 fopen64：处理相关业务逻辑；调用 malloc、FUN_41dc1cf4、FUN_41dc0820、_IO_file_fopen、_IO_un_link，操作全局量 DAT_41e60148、DAT_41e5fe54，根据条件分支处理，返回处理结果。
// 名称：fopen64
// 地址：0x41dba078
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *__ptr;
  int iVar1;
  undefined *puVar2;
  void *pvVar3;

  __ptr = malloc(0x140);
  if (__ptr != (FILE *)0x0) {
    __ptr->_lock = &__ptr[1]._IO_read_end;
    FUN_41dc1cf4(__ptr,0,0,&__ptr[1]._IO_write_ptr,_IO_wfile_jumps);
    __ptr[1]._flags = (int)_IO_file_jumps;
    FUN_41dc0820(__ptr);
    iVar1 = _IO_file_fopen(__ptr,__filename,__modes,0);
    if (iVar1 == 0) {
      _IO_un_link(__ptr);
      free(__ptr);
      return (FILE *)0x0;
    }
    if ((__ptr->_flags2 << 0x1f < 0) && (__ptr->_flags << 0x1c < 0)) {
      if (__ptr->_mode < 1) {
        puVar2 = &DAT_41e60148;
      }
      else {
        puVar2 = &DAT_41e5fe54;
      }
      pvVar3 = __ptr->__pad2;
      __ptr[1]._flags = (int)puVar2;
      *(undefined **)((int)pvVar3 + 0x90) = &DAT_41e5fe54;
    }
  }
  return __ptr;
}
