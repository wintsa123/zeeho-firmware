// 功能：按上限取得源串长度，必要时对目标剩余区域补零，再复制有效字节。
// 名称：strncpy
// 地址：0x41dca3e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strncpy(char *__dest,char *__src,size_t __n)

{
  size_t __n_00;
  char *pcVar1;

  __n_00 = strnlen(__src,__n);
  if (__n != __n_00) {
    memset(__dest + __n_00,0,__n - __n_00);
  }
  pcVar1 = memcpy(__dest,__src,__n_00);
  return pcVar1;
}
