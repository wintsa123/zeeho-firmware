// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，读写参数对象字段。
// 名称：FUN_0009407c
// 地址：0x9407c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009407c(int param_1)

{
  FUN_0008603c(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0008603c(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}
