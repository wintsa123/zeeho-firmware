// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：posix_spawn_file_actions_addchdir_np
// 地址：0x41dfc24c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 posix_spawn_file_actions_addchdir_np(int *param_1,char *param_2)

{
  char *__ptr;
  int iVar1;
  int iVar2;

  __ptr = strdup(param_2);
  if (__ptr == (char *)0x0) {
    return 0xc;
  }
  iVar2 = param_1[1];
  if (iVar2 == *param_1) {
    iVar2 = FUN_41dfc0a8(param_1);
    if (iVar2 != 0) {
      free(__ptr);
      return 0xc;
    }
    iVar2 = param_1[1];
  }
  iVar1 = param_1[2];
  *(undefined4 *)(iVar1 + iVar2 * 0x14) = 3;
  *(char **)(iVar1 + iVar2 * 0x14 + 4) = __ptr;
  param_1[1] = iVar2 + 1;
  return 0;
}
