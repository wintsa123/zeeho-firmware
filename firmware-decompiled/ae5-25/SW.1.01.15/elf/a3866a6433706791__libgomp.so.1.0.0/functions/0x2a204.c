// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029aec，操作全局量 DAT_000423dc、DAT_000423e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a204
// 地址：0x2a204
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a204(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x5c) != 1) {
    return;
  }
  if (DAT_000423dc != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        iVar2 = uVar3 * 0x10;
        uVar3 = uVar3 + 1;
        iVar1 = DAT_000423e0 + iVar2;
        if (*(int *)(iVar1 + 4) != *(int *)(param_1 + 0xc)) break;
        FUN_00029aec(param_1,*(undefined4 *)(DAT_000423e0 + iVar2),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
        if (DAT_000423dc <= uVar3) {
          return;
        }
      }
    } while (uVar3 < DAT_000423dc);
  }
  return;
}
