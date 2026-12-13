// 功能：功能未能确认；函数体调用了 FUN_00025228。
// 名称：FUN_00091396
// 地址：0x91396
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091396(void)

{
  int iVar1;

  iVar1 = FUN_00025228();
  return *(undefined4 *)(iVar1 + 8);
}
