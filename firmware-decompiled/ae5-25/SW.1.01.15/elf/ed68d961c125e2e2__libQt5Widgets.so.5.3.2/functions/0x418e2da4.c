// 功能：实现 dropEvent：处理相关业务逻辑；调用 QLineEdit::dropEvent、QMimeData::text、QWidget::update、QDropEvent::source、deselect，操作全局量 LAB_418e2e74、LAB_418e2e8a，根据条件分支处理，读写参数对象字段。
// 名称：dropEvent
// 地址：0x418e2da4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::dropEvent(QDropEvent*) */

void __thiscall QLineEdit::dropEvent(QLineEdit *this,QDropEvent *param_1)

{
  QLineEdit *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QWidgetLineControl *this_00;
  undefined4 *local_34;
  undefined4 local_30 [3];

  iVar5 = *(int *)(this + 4);
  QMimeData::text();
  if ((local_34 == &QArrayData::shared_null) ||
     ((int)((uint)*(byte *)(*(int *)(iVar5 + 0x100) + 0x24) << 0x1d) < 0)) {
    param_1[10] = (QDropEvent)((byte)param_1[10] & 0xfb);
    QWidget::update((QWidget *)this);
    goto LAB_418e2e74;
  }
  pQVar1 = (QLineEdit *)QDropEvent::source();
  if ((this == pQVar1) && (*(int *)(param_1 + 0x20) == 1)) {
    deselect(pQVar1);
  }
  FUN_4187399e(local_30,param_1 + 0xc);
  iVar2 = FUN_418e0f76(iVar5,local_30[0],0);
  this_00 = *(QWidgetLineControl **)(iVar5 + 0x100);
  iVar3 = FUN_418e3516(this_00);
  iVar4 = FUN_418e15f2(this_00);
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(this_00 + 0x80);
  }
  QWidgetLineControl::moveCursor(this_00,iVar2,false);
  *(byte *)(iVar5 + 0x110) = *(byte *)(iVar5 + 0x110) & 0xfb;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
  param_1[10] = (QDropEvent)((byte)param_1[10] | 4);
  insert((QString *)this);
  pQVar1 = (QLineEdit *)QDropEvent::source();
  if (this != pQVar1) goto LAB_418e2e74;
  if (*(int *)(param_1 + 0x20) == 2) {
    if (iVar3 < iVar2) {
      if (iVar4 < iVar2) goto LAB_418e2e8a;
      iVar2 = iVar3;
    }
    else if (iVar4 < iVar2) {
LAB_418e2e8a:
      iVar2 = iVar2 - local_34[1];
      pQVar1 = this;
    }
  }
  setSelection(pQVar1,iVar2,local_34[1]);
LAB_418e2e74:
  FUN_4186e0ca(&local_34);
  return;
}
