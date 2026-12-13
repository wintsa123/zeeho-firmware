// 功能：QComboBox：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418ccf00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::mousePressEvent(QMouseEvent*) */

void __thiscall QComboBox::mousePressEvent(QComboBox *this,QMouseEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QWidget *this_00;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  QStyleOptionComboBox aQStack_88 [100];

  uVar4 = *(undefined4 *)(this + 4);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_88);
  initStyleOption((QStyleOptionComboBox *)this);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  pcVar5 = *(code **)(*piVar1 + 0x68);
  FUN_4187399e(auStack_90,param_1 + 0x14);
  iVar2 = (*pcVar5)(piVar1,1,aQStack_88,auStack_90,this);
  if ((*(int *)(param_1 + 0x2c) == 1) && ((iVar2 == 4 || (iVar3 = isEditable(this), iVar3 == 0)))) {
    this_00 = (QWidget *)FUN_418cb566(uVar4);
    iVar3 = QWidget::isVisible(this_00);
    if (iVar3 == 0) {
      if (iVar2 == 4) {
        FUN_418ca4c4(uVar4,4);
      }
      iVar2 = FUN_418cb566(uVar4);
      QApplication::doubleClickInterval();
      QTimer::start(iVar2 + 0x18);
      FUN_4187399e(auStack_90,param_1 + 0x14);
      iVar2 = FUN_418cb566(uVar4);
      QWidget::mapToGlobal((QPoint *)&local_98);
      *(undefined4 *)(iVar2 + 0x34) = local_98;
      *(undefined4 *)(iVar2 + 0x38) = uStack_94;
      (**(code **)(*(int *)this + 200))(this);
      iVar2 = FUN_418cb566(uVar4);
      if (iVar2 != 0) {
        iVar2 = FUN_418cb566(uVar4);
        *(undefined1 *)(iVar2 + 0x4c) = 0;
      }
      goto LAB_418ccfdc;
    }
  }
  QWidget::mousePressEvent((QWidget *)this,param_1);
LAB_418ccfdc:
  FUN_418b51e2(aQStack_88);
  return;
}
