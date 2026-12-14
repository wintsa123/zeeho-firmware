// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、FUN_00020326、memset、FUN_000534d0，使用字符串 "eng_lib.c"，根据条件分支处理，返回处理结果。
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
