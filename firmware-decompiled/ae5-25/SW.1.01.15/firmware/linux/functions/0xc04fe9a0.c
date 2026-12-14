// 功能：共享内存文件 open 回调：调用 __shm_open 增加附加计数并更新时间，失败时通过 warn_slowpath_null 记录并返回错误。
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
