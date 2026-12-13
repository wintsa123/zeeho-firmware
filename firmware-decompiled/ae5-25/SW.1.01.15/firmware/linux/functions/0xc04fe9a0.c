// 功能：功能未能确认；可见对 __shm_open、warn_slowpath_null 的调用。
// 名称：shm_open
// 地址：0xc04fe9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int shm_open(char *__name,int __oflag,mode_t __mode)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = __shm_open(__name);
  if ((iVar1 == 0) || (DAT_c08347a8 != '\0')) {
    return iVar1;
  }
  DAT_c08347a8 = 1;
  iVar1 = warn_slowpath_null("ipc/shm.c",0xde,1,in_r3);
  return iVar1;
}
