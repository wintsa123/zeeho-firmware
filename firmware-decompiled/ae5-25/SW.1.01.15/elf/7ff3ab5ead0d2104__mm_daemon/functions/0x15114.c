// 功能：功能未能确认；函数体调用了 FUN_000152d6、FUN_00014c10。
// 名称：FUN_00015114
// 地址：0x15114
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00015114(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_000152d6(param_1);
  uVar2 = FUN_00014c10(param_2);
  FUN_000152ec(uVar1,uVar2);
  return;
}
