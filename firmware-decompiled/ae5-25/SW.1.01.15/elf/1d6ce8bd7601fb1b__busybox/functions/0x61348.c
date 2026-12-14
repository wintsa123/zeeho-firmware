// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061314、FUN_00080724，操作全局量 DAT_000d9bd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061348
// 地址：0x61348
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061348(int param_1)

{
  FUN_00061314();
  if (*(int *)(DAT_000d9bd8 + (param_1 + 2) * 4) == 0) {
    FUN_00080724(param_1);
    return;
  }
  return;
}
