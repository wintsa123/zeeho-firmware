// 功能：功能未能确认；函数体调用了 FUN_00019914。
// 名称：FUN_00019968
// 地址：0x19968
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019968(void)

{
  undefined4 extraout_r1;
  undefined4 in_r3;

  FUN_00019914();
  if ((*(int *)(DAT_000d9a7c + 0x14) == 0) || (*(int *)(DAT_000d9a7c + 8) != 0)) {
    thunk_FUN_0008f50c(10,extraout_r1,*(int *)(DAT_000d9a7c + 0x14),in_r3);
    return;
  }
  return;
}
