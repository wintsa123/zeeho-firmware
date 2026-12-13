// 功能：功能未能确认；可见将 0x1000 写入 iVar1 偏移 0x30 处的操作。
// 名称：FUN_00021504
// 地址：0x21504
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00021504(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  FUN_000805d0(0,DAT_000d9a80 + 0x34,DAT_000d9a80 + 0x30);
  if (0x1000 < *(uint *)(iVar1 + 0x30)) {
    *(undefined4 *)(iVar1 + 0x30) = 0x1000;
  }
  if (0x1000 < *(uint *)(iVar1 + 0x34)) {
    *(undefined4 *)(iVar1 + 0x34) = 0x1000;
  }
  return;
}
