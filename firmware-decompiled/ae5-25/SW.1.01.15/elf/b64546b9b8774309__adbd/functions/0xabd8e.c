// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac382，操作全局量 DAT_000e52c8，根据条件分支处理，返回处理结果。
// 名称：FUN_000abd8e
// 地址：0xabd8e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000abd8e(void)

{
  if (DAT_000e52c8 == 0) {
    DAT_000e52c8 = FUN_000ac382();
  }
  return DAT_000e52c8;
}
