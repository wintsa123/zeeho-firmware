// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_00067084
// 地址：0x67084
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00067084(void)

{
  int iVar1;

  FUN_000974ac("restart failed");
  iVar1 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_00080db4(*(undefined4 *)(iVar1 + 0x54));
  return;
}
