// 功能：内部函数：作为内部辅助例程执行数据处理；调用 csrTmBlueCoreActivate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0029736c
// 地址：0x29736c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029736c(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0x24) + 2) == 0) {
    csrTmBlueCoreActivate();
  }
  return;
}
