// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b118，读写参数对象字段，返回处理结果。
// 名称：FUN_000262fc
// 地址：0x262fc
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_000262fc(int param_1)

{
  undefined8 uVar1;

  uVar1 = FUN_0003b118();
  return (int)((ulonglong)uVar1 >> 0x20) - *(int *)(param_1 + 0x10c) ==
         (uint)((uint)uVar1 < *(uint *)(param_1 + 0x108)) &&
         (uint)uVar1 - *(uint *)(param_1 + 0x108) < 0x65;
}
