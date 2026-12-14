// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ae24，操作全局量 DAT_000e4db8，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a6ec
// 地址：0x6a6ec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006a6ec(void)

{
  if (DAT_000e4db8 == 0) {
    DAT_000e4db8 = FUN_0006ae24();
  }
  return DAT_000e4db8;
}
