// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001304e、free、FUN_00014a74、FUN_00012748、counter，使用字符串 "non-zero reference counter (%d) for \'%s\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013644
// 地址：0x13644
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00013644(int param_1,int param_2)

{
  void *__ptr;
  int iVar1;
  undefined1 auStack_310 [768];

  while (iVar1 = *(int *)(param_2 + 4), iVar1 != 0) {
    FUN_00013644(param_1,iVar1);
    __ptr = (void *)FUN_0001304e(iVar1);
    free(__ptr);
  }
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) & 0xfd;
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_00014a74(param_2,auStack_310);
    FUN_00012748("non-zero reference counter (%d) for \'%s\'",*(undefined4 *)(param_2 + 0x10),
                 auStack_310);
  }
  if ((*(int *)(param_1 + 0xc) != param_2) && ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1d) < 0))
  {
    FUN_00014a74(param_2,auStack_310);
                    /* WARNING: Subroutine does not return */
    FUN_00012684("node \'%s\' is dirty",auStack_310);
  }
  while (*(int *)(param_2 + 0x10) != 0) {
    FUN_000135f4(param_1,param_2);
  }
  return;
}
