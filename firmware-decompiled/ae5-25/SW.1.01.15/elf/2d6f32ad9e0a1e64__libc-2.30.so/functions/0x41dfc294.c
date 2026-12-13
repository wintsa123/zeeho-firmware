// 功能：功能未能确认；函数体调用了 FUN_41dfc0a8。
// 名称：posix_spawn_file_actions_addfchdir_np
// 地址：0x41dfc294
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 posix_spawn_file_actions_addfchdir_np(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    iVar1 = FUN_41dfc0a8();
    if (iVar1 != 0) {
      return 0xc;
    }
    iVar1 = param_1[1];
  }
  iVar2 = param_1[2];
  *(undefined4 *)(iVar2 + iVar1 * 0x14) = 4;
  *(undefined4 *)(iVar2 + iVar1 * 0x14 + 4) = param_2;
  param_1[1] = iVar1 + 1;
  return 0;
}
