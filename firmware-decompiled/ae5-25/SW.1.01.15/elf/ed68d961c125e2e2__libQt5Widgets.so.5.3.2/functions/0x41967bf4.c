// 功能：功能未能确认；可见对 QAbstractScrollArea::viewport、QWidget::grabGesture 的调用。
// 名称：FUN_41967bf4
// 地址：0x41967bf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41967bf4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  QWidget *pQVar2;
  int iVar3;
  QAbstractScrollArea *this;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;

  local_24 = param_3;
  FUN_4186f200();
  piVar1 = (int *)FUN_41971218(param_1 + 400,&local_24);
  iVar3 = *piVar1;
  *piVar1 = iVar3 + 1;
  if (iVar3 == 0) {
    FUN_41960af2(auStack_20,param_1 + 0x100);
    while (iVar3 = FUN_4196007a(auStack_20), iVar3 != 0) {
      this = (QAbstractScrollArea *)*local_18;
      for (; local_1c != 0; local_1c = local_1c + -1) {
        pQVar2 = (QWidget *)QAbstractScrollArea::viewport(this);
        QWidget::grabGesture(pQVar2,local_24,0);
      }
      local_18 = local_18 + 1;
    }
    FUN_41891120(auStack_20);
  }
  return;
}
