// 功能：功能未能确认；可见对 QString::mid 的调用。
// 名称：selectedText
// 地址：0x418e1e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::selectedText() const */

void QLineEdit::selectedText(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(in_r1 + 4) + 0x100);
  iVar1 = FUN_418e15f2(iVar2);
  if (iVar1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QString::mid((int)in_r0,iVar2 + 8);
  }
  return;
}
