// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QHeaderView::mouseDoubleClickEvent、FUN_4187385a、FUN_4192c814、sectionResizeMode、FUN_4187399e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseDoubleClickEvent
// 地址：0x4192c8be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::mouseDoubleClickEvent(QMouseEvent*) */

void QHeaderView::mouseDoubleClickEvent(QMouseEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_r1;
  int iVar4;
  QMouseEvent *apQStack_28 [3];

  iVar4 = *(int *)(param_1 + 4);
  apQStack_28[0] = param_1;
  uVar1 = FUN_4187385a();
  iVar2 = FUN_4192c814(iVar4,uVar1);
  if ((iVar2 < 0) || (iVar3 = sectionResizeMode((QHeaderView *)param_1,iVar2), iVar3 != 0)) {
    FUN_4187399e(apQStack_28,in_r1 + 0x14);
    iVar2 = FUN_4192f784(param_1,apQStack_28);
    sectionDoubleClicked((QHeaderView *)param_1,iVar2);
  }
  else {
    sectionHandleDoubleClicked((QHeaderView *)param_1,iVar2);
    if (*(int *)(iVar4 + 0x2a4) == 1) {
      iVar2 = 0xc;
    }
    else {
      iVar2 = 0xb;
    }
    QWidget::cursor();
    iVar3 = QCursor::shape();
    QCursor::~QCursor((QCursor *)apQStack_28);
    if ((iVar3 == iVar2) &&
       ((iVar2 = FUN_4192c814(iVar4,uVar1), iVar2 < 0 ||
        (iVar2 = sectionResizeMode((QHeaderView *)param_1,iVar2), iVar2 != 0)))) {
      QCursor::QCursor((QCursor *)apQStack_28,0);
      QWidget::setCursor((QCursor *)param_1);
      QCursor::~QCursor((QCursor *)apQStack_28);
    }
  }
  return;
}
