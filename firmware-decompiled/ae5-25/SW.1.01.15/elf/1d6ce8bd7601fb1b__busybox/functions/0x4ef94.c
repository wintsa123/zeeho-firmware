// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000559ec，操作全局量 DAT_000d91bc、DAT_000d9b34，读写参数对象字段。
// 名称：FUN_0004ef94
// 地址：0x4ef94
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004ef94(void)

{
  *(int *)(DAT_000d91bc + 4) = *(int *)(DAT_000d91bc + 4) + 1;
  FUN_000559ec(DAT_000d9b34,2);
  return;
}
