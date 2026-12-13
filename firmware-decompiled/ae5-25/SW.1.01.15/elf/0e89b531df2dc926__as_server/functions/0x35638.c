// 功能：功能未能确认；函数体调用了 FUN_0003b118。
// 名称：FUN_00035638
// 地址：0x35638
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00035638(int param_1)

{
  undefined8 uVar1;

  uVar1 = FUN_0003b118();
  return (int)((ulonglong)uVar1 >> 0x20) - *(int *)(param_1 + 0x15c) ==
         (uint)((uint)uVar1 < *(uint *)(param_1 + 0x158)) &&
         (uint)uVar1 - *(uint *)(param_1 + 0x158) < 0x65;
}
