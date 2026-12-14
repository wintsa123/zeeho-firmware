// 功能：clk 精度获取接口：句柄为空直接返回，否则解引用得到 core 调用 clk_core_get_accuracy，在 prepare 锁下按需重算并返回时钟 accuracy。
// 名称：clk_get_accuracy
// 地址：0xc054e568
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_get_accuracy(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  clk_core_get_accuracy(*param_1);
  return;
}
