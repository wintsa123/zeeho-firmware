// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0006d204
// 地址：0x6d204
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0006d204(void)

{
  void *__s;

  __s = (void *)FUN_00029df8(0x70,"eng_lib.c",0x44);
  if (__s == (void *)0x0) {
    FUN_00020326(0x26,0x7a,0x41,"eng_lib.c",0x47);
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x70);
    *(undefined4 *)((int)__s + 0x58) = 1;
    FUN_000534d0(9,__s,(int)__s + 0x60);
  }
  return __s;
}
