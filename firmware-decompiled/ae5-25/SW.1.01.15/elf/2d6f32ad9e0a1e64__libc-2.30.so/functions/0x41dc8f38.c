// 功能：功能未能确认；可见对 secure_getenv、fopen 的调用。
// 名称：mtrace
// 地址：0x41dc8f38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void mtrace(void)

{
  char *__filename;
  char *__buf;
  undefined4 in_r3;

  if (DAT_41e62ecc == (FILE *)0x0) {
    __filename = secure_getenv("MALLOC_TRACE");
    if (__filename == (char *)0x0) {
      if (mallwatch == 0) {
        return;
      }
      __buf = malloc(0x200);
      if (__buf == (char *)0x0) {
        return;
      }
      __filename = "/dev/null";
    }
    else {
      __buf = malloc(0x200);
      if (__buf == (char *)0x0) {
        return;
      }
    }
    DAT_41e62ecc = fopen(__filename,"wce");
    if (DAT_41e62ecc == (FILE *)0x0) {
      free(__buf);
      return;
    }
    setvbuf(DAT_41e62ecc,__buf,0,0x200);
    fwrite((void *)0x41e45b24,1,8,DAT_41e62ecc);
    DAT_41e62ed4 = __free_hook;
    DAT_41e62ed8 = __malloc_hook;
    DAT_41e62edc = __realloc_hook;
    __free_hook = 0x41dc8de5;
    DAT_41e62ee0 = __memalign_hook;
    __memalign_hook = 0x41dc8a55;
    __realloc_hook = 0x41dc8c61;
    __malloc_hook = 0x41dc8b5d;
    if (DAT_41e62ee4 == 0) {
      DAT_41e62ee4 = 1;
      __cxa_atexit(&LAB_41e2fe84_1,0,&DAT_41e601f0,in_r3);
      return;
    }
  }
  return;
}
