// 功能：功能未能确认；函数体调用了 FUN_00014b5e、FUN_00014b20。
// 名称：FUN_00014c4e
// 地址：0x14c4e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00014c4e(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00014b5e(param_1);
  FUN_00014b20(param_1,uVar1);
  FUN_0001217e(param_1 + 4);
  return;
}
