// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_0002a0a0
// 地址：0x2a0a0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a0a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device initialization failed");
  }
  if (0 < DAT_000423dc) {
    iVar1 = 0;
    do {
      while( true ) {
        iVar3 = iVar1 * 0x10;
        iVar2 = DAT_000423e0 + iVar3;
        if (*(int *)(iVar2 + 4) != *(int *)(param_1 + 0xc)) break;
        iVar1 = iVar1 + 1;
        FUN_000280d8(param_1,*(undefined4 *)(DAT_000423e0 + iVar3),*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0xc),0);
        if (DAT_000423dc <= iVar1) goto LAB_0002a0f6;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_000423dc);
  }
LAB_0002a0f6:
  *(undefined4 *)(param_1 + 0x5c) = 1;
  return;
}
