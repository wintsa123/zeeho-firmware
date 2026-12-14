// 功能：实现 event：处理相关业务逻辑；调用 QScrollBar::event、QWidget::style、FUN_418f17ec、QWidget::update、QObject::killTimer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418f22e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::event(QEvent*) */

void QScrollBar::event(QEvent *param_1)

{
  int *piVar1;
  int iVar2;
  int in_r1;
  undefined4 in_r2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  uVar3 = (uint)*(ushort *)(in_r1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (uVar3 == 100) {
    piVar1 = (int *)QWidget::style((QWidget *)param_1);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,param_1,0);
    FUN_418f17ec(iVar4,iVar2 != 0);
  }
  else if (uVar3 < 0x65) {
    if ((uVar3 == 1) && (*(int *)(iVar4 + 0x15c) == *(int *)(in_r1 + 0xc))) {
      if (*(char *)(iVar4 + 0x159) != '\0') {
        piVar1 = (int *)QWidget::style((QWidget *)param_1);
        iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,param_1,0);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar4 + 0x159) = 0;
          QWidget::update((QWidget *)param_1);
        }
      }
      QObject::killTimer((int)param_1);
      *(undefined4 *)(iVar4 + 0x15c) = 0;
    }
  }
  else if (uVar3 - 0x7f < 3) {
    FUN_4187399e(auStack_20,in_r1 + 0x14,in_r2,uVar3 - 0x7f,param_1);
    FUN_418f19e8(iVar4,auStack_20);
  }
  QAbstractSlider::event(param_1);
  return;
}
