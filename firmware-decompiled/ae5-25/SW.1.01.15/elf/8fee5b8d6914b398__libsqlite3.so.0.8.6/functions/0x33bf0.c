// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fdatasync、__errno_location、FUN_000335c4、FUN_00033834，使用字符串 "full_fsync"，并访问全局量 DAT_00099610，根据条件分支处理。
// 名称：FUN_00033bf0
// 地址：0x33bf0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00033bf0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14;

  iVar1 = fdatasync(*(int *)(param_1 + 0xc));
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x14) = *piVar2;
    uVar3 = FUN_000335c4(0x40a,"full_fsync",*(undefined4 *)(param_1 + 0x20),0x80b9);
    return uVar3;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x12) << 0x1c) < 0) {
    iVar1 = (*DAT_00099610)(*(undefined4 *)(param_1 + 0x20),&local_14);
    if (iVar1 == 0) {
      fdatasync(local_14);
      iVar1 = (*DAT_00099550)(local_14);
      if (iVar1 != 0) {
        FUN_00033834(param_1,0x80c7);
      }
    }
    *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0xfff7;
  }
  return 0;
}
