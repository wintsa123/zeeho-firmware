// 功能：功能未能确认；函数体调用了 FUN_41b2d3e6、FUN_41b2d47e。
// 名称：FUN_41b34aea
// 地址：0x41b34aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b34aea(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;

  FUN_41b2d3e6();
  FUN_41b2d47e(param_1 + 4,param_2 + 4);
  FUN_41b2ce6e(param_1 + 8,param_2 + 8);
  FUN_41b2c822(param_1 + 0xc,param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  FUN_41b344e4(param_1 + 0x18,param_2 + 0x18,extraout_r2,uVar1,param_4);
  FUN_41b344e4(param_1 + 0x1c,param_2 + 0x1c);
  return param_1;
}
