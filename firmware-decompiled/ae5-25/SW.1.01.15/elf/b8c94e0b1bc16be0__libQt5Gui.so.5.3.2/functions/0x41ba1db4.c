// 功能：功能未能确认；函数体调用了 FUN_41ba0618。
// 名称：FUN_41ba1db4
// 地址：0x41ba1db4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba1db4(undefined4 *param_1)

{
  int iVar1;
  int extraout_r3;

  iVar1 = FUN_41ba0618(*param_1,param_1[2]);
  if (iVar1 == 0) {
    return;
  }
  FUN_41ba0618(*(undefined4 *)(extraout_r3 + 4),*(undefined4 *)(extraout_r3 + 0xc));
  return;
}
