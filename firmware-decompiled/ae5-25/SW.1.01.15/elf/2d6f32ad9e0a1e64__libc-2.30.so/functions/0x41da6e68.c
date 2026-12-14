// 功能：实现 perror：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41da6e10、fileno、dup、fdopen，使用字符串 "w+"，根据条件分支处理。
// 名称：perror
// 地址：0x41da6e68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void perror(char *__s)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *(undefined4 *)((undefined *)0x8 + iVar1);
  if (stderr->_mode != 0) {
    FUN_41da6e10(stderr,__s,uVar2);
    return;
  }
  iVar1 = fileno(stderr);
  if ((iVar1 != -1) && (iVar1 = dup(iVar1), iVar1 != -1)) {
    __stream = fdopen(iVar1,"w+");
    if (__stream != (FILE *)0x0) {
      FUN_41da6e10(__stream,__s,uVar2);
      if (__stream->_flags << 0x1a < 0) {
        stderr->_flags = stderr->_flags | 0x20;
      }
      fclose(__stream);
      return;
    }
    close(iVar1);
  }
  FUN_41da6e10(stderr,__s,uVar2);
  return;
}
