// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a74、FUN_00012684、FUN_00012748，使用字符串 "reference counter of \'%s\' is below zero"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000135f4
// 地址：0x135f4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000135f4(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_308 [772];

  iVar1 = *(int *)(param_2 + 0x10) + -1;
  *(int *)(param_2 + 0x10) = iVar1;
  if (iVar1 < 0) {
    FUN_00014a74(param_2,auStack_308);
                    /* WARNING: Subroutine does not return */
    FUN_00012684("reference counter of \'%s\' is below zero",auStack_308);
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0xc) != param_2)) &&
     ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1d) < 0)) {
    FUN_00014a74(param_2,auStack_308);
    FUN_00012748("dirty node \'%s\' with zero references",auStack_308);
  }
  return;
}
