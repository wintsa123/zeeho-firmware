// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00296730、CsrPmemAlloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00296760
// 地址：0x296760
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * FUN_00296760(int param_1,undefined2 *param_2)

{
  uint __n;
  void *__dest;

  *param_2 = 0;
  if ((uint)*(ushort *)(param_1 + 4) < *(ushort *)(param_1 + 2) + 0x12) {
    return (void *)0x0;
  }
  __n = FUN_00296730(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2));
  if (__n < 0x12) {
    return (void *)0x0;
  }
  __dest = (void *)CsrPmemAlloc();
  memcpy(__dest,(void *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2)),__n);
  *param_2 = (short)__n;
  return __dest;
}
