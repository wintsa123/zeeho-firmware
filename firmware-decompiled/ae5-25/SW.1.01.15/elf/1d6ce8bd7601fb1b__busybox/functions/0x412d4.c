// 功能：功能未能确认；可见将 0x1b0 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_000412d4
// 地址：0x412d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000412d4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_0008b6e8(&DAT_000d924c,0,0x4c,&DAT_000d924c,in_r3);
  *(undefined4 *)(iVar1 + 4) = 0x1b0;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  return;
}
