// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x50 处的操作。
// 名称：FUN_000672d0
// 地址：0x672d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000672d0(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x4c) != 0) {
    FUN_0009ea28();
    *(undefined1 *)(iVar1 + 0x50) = 1;
  }
  return;
}
