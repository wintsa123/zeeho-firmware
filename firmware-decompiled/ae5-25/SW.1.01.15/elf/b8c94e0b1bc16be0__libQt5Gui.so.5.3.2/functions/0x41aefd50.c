// 功能：功能未能确认；函数体调用了 FUN_41aefca0。
// 名称：standardColor
// 地址：0x41aefd50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::standardColor(int) */

undefined4 QColorDialogOptions::standardColor(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((uint)param_1 < 0x30) {
    iVar1 = FUN_41aefca0();
    uVar2 = *(undefined4 *)(iVar1 + (param_1 + 0x10) * 4);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
