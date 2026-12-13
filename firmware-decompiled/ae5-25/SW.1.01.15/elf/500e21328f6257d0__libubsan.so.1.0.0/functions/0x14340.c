// 功能：通过过程链接表转发对 shm_open 的调用。
// 名称：shm_open
// 地址：0x14340
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shm_open(char *__name,int __oflag,mode_t __mode)

{
  int iVar1;

  iVar1 = shm_open(__name,__oflag,__mode);
  return iVar1;
}
