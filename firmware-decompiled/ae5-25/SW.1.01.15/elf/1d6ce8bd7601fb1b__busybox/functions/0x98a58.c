// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，根据条件分支处理，返回处理结果。
// 名称：FUN_00098a58
// 地址：0x98a58
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00098a58(void)

{
  int iVar1;

  software_interrupt(0);
  iVar1 = FUN_000850cc();
  if (-1 < iVar1) {
    iVar1 = 0x14 - iVar1;
  }
  return iVar1;
}
