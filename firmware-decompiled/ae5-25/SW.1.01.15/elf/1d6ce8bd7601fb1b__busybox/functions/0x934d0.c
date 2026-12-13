// 功能：功能未能确认；函数体调用了 FUN_00098612、FUN_00080c24。
// 名称：FUN_000934d0
// 地址：0x934d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000934d0(void)

{
  int iVar1;

  iVar1 = FUN_00098612();
  if (iVar1 != 0) {
    FUN_00080c24();
  }
  return;
}
