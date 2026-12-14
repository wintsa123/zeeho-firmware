// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，读写参数对象字段。
// 名称：FUN_000935b6
// 地址：0x935b6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000935b6(int param_1)

{
  FUN_0008603c(*(undefined4 *)(param_1 + 0x3c));
  FUN_0008603c(param_1);
  return;
}
