// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0005551c，操作全局量 DAT_000d9a5c，读写参数对象字段。
// 名称：FUN_00055e08
// 地址：0x55e08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055e08(void)

{
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_00097222();
  FUN_0005551c();
  return;
}
