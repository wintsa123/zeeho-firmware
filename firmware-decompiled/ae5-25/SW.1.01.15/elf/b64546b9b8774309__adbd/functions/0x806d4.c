// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112，操作全局量 DAT_000e5254，根据条件分支处理，返回处理结果。
// 名称：FUN_000806d4
// 地址：0x806d4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000806d4(void)

{
  int iVar1;

  if (DAT_000e5254 == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = FUN_00040112(DAT_000e5254);
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}
