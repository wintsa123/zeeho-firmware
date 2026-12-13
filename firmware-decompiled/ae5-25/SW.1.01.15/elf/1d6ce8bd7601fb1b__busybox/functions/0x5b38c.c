// 功能：功能未能确认；可见将 0 写入 DAT_000d9a88 的操作。
// 名称：FUN_0005b38c
// 地址：0x5b38c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b38c(void)

{
  undefined4 *puVar1;

  FUN_0008603c(DAT_000d9a88);
  DAT_000d9a88 = 0;
  DAT_000d9a8c = 0;
  FUN_0008603c(DAT_000d9a70);
  puVar1 = DAT_000d9a80;
  DAT_000d9a70 = 0;
  DAT_000d9a74 = 0;
  FUN_0008603c(*DAT_000d9a80);
  *puVar1 = 0;
  return;
}
