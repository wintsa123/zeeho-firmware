// 功能：实现 posix_spawn_file_actions_addopen：处理相关业务逻辑；调用 FUN_41dfc22c、strdup、FUN_41dfc0a8、free，根据条件分支处理，读写参数对象字段。
// 名称：posix_spawn_file_actions_addopen
// 地址：0x41dfc16c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawn_file_actions_addopen
              (posix_spawn_file_actions_t *__file_actions,int __fd,char *__path,int __oflag,
              mode_t __mode)

{
  int iVar1;
  char *__ptr;
  int iVar2;
  __spawn_action *p_Var3;

  iVar1 = FUN_41dfc22c(__fd);
  if (iVar1 == 0) {
    return 9;
  }
  __ptr = strdup(__path);
  if (__ptr == (char *)0x0) {
    return 0xc;
  }
  iVar1 = __file_actions->__used;
  if (iVar1 == __file_actions->__allocated) {
    iVar1 = FUN_41dfc0a8(__file_actions);
    if (iVar1 != 0) {
      free(__ptr);
      return 0xc;
    }
    iVar1 = __file_actions->__used;
  }
  p_Var3 = __file_actions->__actions;
  iVar2 = iVar1 * 0x14;
  *(undefined4 *)(p_Var3 + iVar2) = 2;
  *(int *)(p_Var3 + iVar2 + 4) = __fd;
  *(char **)(p_Var3 + iVar2 + 8) = __ptr;
  *(int *)(p_Var3 + iVar2 + 0xc) = __oflag;
  *(mode_t *)(p_Var3 + iVar2 + 0x10) = __mode;
  __file_actions->__used = iVar1 + 1;
  return 0;
}
