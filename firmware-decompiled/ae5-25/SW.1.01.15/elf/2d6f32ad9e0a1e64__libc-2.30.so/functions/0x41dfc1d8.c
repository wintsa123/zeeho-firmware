// 功能：实现 posix_spawn_file_actions_adddup2：处理相关业务逻辑；调用 FUN_41dfc22c、FUN_41dfc0a8，根据条件分支处理，读写参数对象字段。
// 名称：posix_spawn_file_actions_adddup2
// 地址：0x41dfc1d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawn_file_actions_adddup2
              (posix_spawn_file_actions_t *__file_actions,int __fd,int __newfd)

{
  int iVar1;
  int iVar2;
  __spawn_action *p_Var3;

  iVar1 = FUN_41dfc22c(__fd);
  if ((iVar1 == 0) || (iVar1 = FUN_41dfc22c(__newfd), iVar1 == 0)) {
    return 9;
  }
  iVar1 = __file_actions->__used;
  if (iVar1 == __file_actions->__allocated) {
    iVar1 = FUN_41dfc0a8(__file_actions);
    if (iVar1 != 0) {
      return 0xc;
    }
    iVar1 = __file_actions->__used;
  }
  p_Var3 = __file_actions->__actions;
  iVar2 = iVar1 * 0x14;
  *(undefined4 *)(p_Var3 + iVar2) = 1;
  *(int *)(p_Var3 + iVar2 + 4) = __fd;
  *(int *)(p_Var3 + iVar2 + 8) = __newfd;
  __file_actions->__used = iVar1 + 1;
  return 0;
}
