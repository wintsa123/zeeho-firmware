// 功能：功能未能确认；可见对 QAbstractScrollArea::viewport、QWidget::setAttribute 的调用。
// 名称：FUN_41967b64
// 地址：0x41967b64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41967b64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QAbstractScrollArea *this;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;

  FUN_41960af2(auStack_20,param_1 + 0x100);
  while (iVar1 = FUN_4196007a(auStack_20), iVar1 != 0) {
    this = (QAbstractScrollArea *)*local_18;
    for (; local_1c != 0; local_1c = local_1c + -1) {
      uVar2 = QAbstractScrollArea::viewport(this);
      QWidget::setAttribute(uVar2,2,1);
    }
    local_18 = local_18 + 1;
  }
  FUN_41891120(auStack_20);
  return;
}
