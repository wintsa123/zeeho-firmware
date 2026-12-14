// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d91bc，读写参数对象字段。
// 名称：FUN_0004e0c0
// 地址：0x4e0c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e0c0(void)

{
  *(int *)(DAT_000d91bc + 0x48) = *(int *)(DAT_000d91bc + 0x48) + 1;
  return;
}
