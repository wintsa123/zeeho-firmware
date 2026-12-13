// 功能：功能未能确认；函数体调用了 FUN_41ad6a76、FUN_41b03cee。
// 名称：FUN_41b03d20
// 地址：0x41b03d20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b03d20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_41ad6a76();
  FUN_41b03cee(param_2 + 3,param_1 + 0xc);
  return;
}
