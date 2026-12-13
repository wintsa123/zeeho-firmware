// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// 名称：FUN_41b4208e
// 地址：0x41b4208e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_41b4208e(QTextFormat *param_1,QTextFormat *param_2)

{
  int iVar1;
  undefined4 uVar2;

  QTextFormat::QTextFormat(param_1,param_2);
  iVar1 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return param_1;
}
