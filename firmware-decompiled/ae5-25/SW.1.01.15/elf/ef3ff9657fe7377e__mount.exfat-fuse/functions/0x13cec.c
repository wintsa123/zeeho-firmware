// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time，读写参数对象字段。
// 名称：FUN_00013cec
// 地址：0x13cec
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00013cec(int param_1)

{
  time_t tVar1;

  tVar1 = time((time_t *)0x0);
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 4;
  *(time_t *)(param_1 + 0x38) = tVar1;
  return;
}
