// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098612、FUN_00080c24，根据条件分支处理。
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
