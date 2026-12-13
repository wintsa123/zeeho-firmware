// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x4a 处的操作。
// 名称：FUN_0004e6e8
// 地址：0x4e6e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e6e8(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a5c;
  iVar2 = *(byte *)(DAT_000d9a5c + 0x40) + 1;
  if (iVar2 != DAT_000d9b48) {
    DAT_000d9b48 = iVar2;
    FUN_0005528c(2);
    FUN_0005528c(3);
    FUN_0005528c(0xf);
  }
  FUN_0005614c(*(undefined1 *)(iVar1 + 0x41));
  *(undefined1 *)(iVar1 + 0x4a) = 0;
  return;
}
