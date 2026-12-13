// 功能：功能未能确认；函数体调用了 FUN_41af78c4。
// 名称：FUN_41b6d6cc
// 地址：0x41b6d6cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b6d6cc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41af78c4(*(undefined4 *)(param_2 + iVar2 * 4));
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
  }
  return param_1;
}
