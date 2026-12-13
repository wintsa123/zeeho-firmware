// 功能：功能未能确认；可见对 QTextTable::rows 的调用。
// 名称：FUN_41b4200c
// 地址：0x41b4200c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4200c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((QTextTable *)*param_1 == (QTextTable *)0x0) {
    uVar2 = 1;
  }
  else {
    iVar3 = param_1[1];
    iVar1 = QTextTable::rows((QTextTable *)*param_1);
    if (iVar3 < iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
