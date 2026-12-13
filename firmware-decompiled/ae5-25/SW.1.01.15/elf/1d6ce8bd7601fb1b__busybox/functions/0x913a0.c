// 功能：功能未能确认；函数体调用了 FUN_00025240。
// 名称：FUN_000913a0
// 地址：0x913a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000913a0(void)

{
  int iVar1;

  iVar1 = FUN_00025240();
  return *(undefined4 *)(iVar1 + 8);
}
