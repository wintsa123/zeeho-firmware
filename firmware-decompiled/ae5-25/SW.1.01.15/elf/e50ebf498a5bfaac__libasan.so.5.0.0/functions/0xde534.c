// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de118，操作全局量 DAT_00188978，根据条件分支处理。
// 名称：FUN_000de534
// 地址：0xde534
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de534(void)

{
  if (DAT_00188978 == '\0') {
    FUN_000de118();
    return;
  }
  return;
}
