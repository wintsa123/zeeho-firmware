// 功能：功能未能确认。
// 名称：FUN_41b074a4
// 地址：0x41b074a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_41b074a4(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)*param_1;
  if ((int)param_1[1] < *(int *)(iVar2 + 4)) {
    uVar1 = *(undefined1 *)(iVar2 + param_1[1] + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
