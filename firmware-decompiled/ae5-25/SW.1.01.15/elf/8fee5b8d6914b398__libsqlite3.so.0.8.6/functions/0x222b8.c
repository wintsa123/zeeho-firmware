// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00084d78、UNK_00084d88，根据条件分支处理，包含循环遍历，使用常量 0x3fffff、0x195、0x800065。
// 名称：FUN_000222b8
// 地址：0x222b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_000222b8(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((int)param_1 < 0x80) {
    return (1 << (param_1 & 0x1f) & *(uint *)(&DAT_00084d78 + ((int)param_1 >> 5) * 4)) == 0;
  }
  if (0x3fffff < (int)param_1) {
    return true;
  }
  iVar1 = 0x195;
  uVar2 = 0x800065;
  iVar4 = 0;
  iVar3 = 0x195;
  iVar5 = 0;
  while( true ) {
    iVar6 = iVar3 >> 1;
    if ((param_1 << 10 | 0x3ff) < uVar2) {
      iVar1 = iVar6 + -1;
      iVar6 = iVar5;
    }
    else {
      iVar4 = iVar6 + 1;
    }
    iVar3 = iVar4 + iVar1;
    if (iVar1 < iVar4) break;
    uVar2 = *(uint *)(&UNK_00084d88 + (iVar3 >> 1) * 4);
    iVar5 = iVar6;
  }
  return (*(uint *)(&UNK_00084d88 + iVar6 * 4) & 0x3ff) +
         (*(uint *)(&UNK_00084d88 + iVar6 * 4) >> 10) <= param_1;
}
