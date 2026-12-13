// 功能：功能未能确认；函数体调用了 FUN_0009730a。
// 名称：FUN_00021114
// 地址：0x21114
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00021114(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  FUN_0009730a(0,DAT_000d9a80 + 0x308,6);
  *(undefined1 *)(iVar1 + 0x68) = *(undefined1 *)(iVar1 + 0x31b);
  return;
}
