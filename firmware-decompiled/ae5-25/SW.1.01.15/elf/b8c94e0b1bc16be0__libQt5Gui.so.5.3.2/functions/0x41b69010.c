// 功能：功能未能确认；函数体调用了 FUN_41b68e18。
// 名称：FUN_41b69010
// 地址：0x41b69010
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b69010(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;

  iVar1 = FUN_41b68e18(param_1,param_2 + 0x80 >> 8,param_1,param_4,param_4);
  return *(undefined4 *)(*(int *)(extraout_r2 + 0x1c) + iVar1 * 4);
}
