// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d92f0、DAT_000d9248，根据条件分支处理，使用常量 0xffffffff。
// 名称：FUN_0006b870
// 地址：0x6b870
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b870(uint param_1)

{
  if (-1 < (int)param_1) {
    (&DAT_000d92f0)[param_1 >> 5] = (&DAT_000d92f0)[param_1 >> 5] & ~(1 << (param_1 & 0x1f));
    DAT_000d9248 = 0xffffffff;
  }
  return;
}
