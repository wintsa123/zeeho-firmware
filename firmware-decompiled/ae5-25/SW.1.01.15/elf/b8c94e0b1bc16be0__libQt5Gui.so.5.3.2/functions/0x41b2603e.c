// 功能：QTextObject：设置 格式。
// 名称：setFormat
// 地址：0x41b2603e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::setFormat(QTextFormat const&) */

void QTextObject::setFormat(QTextFormat *param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(*(int *)(iVar2 + 0x40) + 0x7c));
  FUN_41b2ef0a(*(undefined4 *)(iVar2 + 0x40),param_1,uVar1,in_r3);
  return;
}
