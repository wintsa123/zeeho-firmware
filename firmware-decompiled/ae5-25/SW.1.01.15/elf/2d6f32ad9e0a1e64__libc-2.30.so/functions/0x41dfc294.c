// 功能：实现 posix_spawn_file_actions_addfchdir_np：处理相关业务逻辑；调用 FUN_41dfc0a8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
