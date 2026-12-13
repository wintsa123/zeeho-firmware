// 功能：功能未能确认；函数体调用了 FUN_0003b118。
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
