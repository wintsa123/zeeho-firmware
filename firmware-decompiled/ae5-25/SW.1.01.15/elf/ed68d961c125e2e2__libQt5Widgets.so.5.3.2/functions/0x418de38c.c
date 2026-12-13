// 功能：QGroupBox：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418de38c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QGroupBox::mouseReleaseEvent(QGroupBox *this,QMouseEvent *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  QRect aQStack_8c [16];
  QStyleOptionGroupBox aQStack_7c [92];

  if ((*(int *)(param_1 + 0x2c) == 1) &&
     (iVar4 = *(int *)(this + 4), *(char *)(iVar4 + 0x10c) != '\0')) {
    QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_7c);
    initStyleOption(this,aQStack_7c);
    piVar2 = (int *)QWidget::style((QWidget *)this);
    pcVar5 = *(code **)(*piVar2 + 0x68);
    FUN_4187399e(aQStack_8c,param_1 + 0x14);
    iVar3 = (*pcVar5)(piVar2,7,aQStack_7c,aQStack_8c,this);
    if (*(char *)(iVar4 + 0x109) == '\0') {
      bVar1 = false;
    }
    else if (iVar3 - 1U < 2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined1 *)(iVar4 + 0x10c) = 0;
    if (bVar1) {
      FUN_418de348(iVar4);
    }
    else if (*(char *)(iVar4 + 0x109) != '\0') {
      piVar2 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar2 + 0x6c))(aQStack_8c,piVar2,7,aQStack_7c,1,this);
      QWidget::update((QWidget *)this,aQStack_8c);
    }
    FUN_418de8aa(aQStack_7c);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
