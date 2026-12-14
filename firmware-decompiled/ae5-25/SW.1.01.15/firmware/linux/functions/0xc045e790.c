// 功能：清零任务记账积分与时间字段：将 task+0x3f0..0x404 的统计字段全部写 0。
// 名称：acct_clear_integrals
// 地址：0xc045e790
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_clear_integrals(int param_1)

{
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x404) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  return;
}
