// 功能：实现 changeEvent：处理相关业务逻辑；调用 QAbstractSpinBox::changeEvent、QWidget::isActiveWindow、FUN_418c17a2、QWidget::style、FUN_418739be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418c346a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::changeEvent(QEvent*) */

void QAbstractSpinBox::changeEvent(QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  QEvent *in_r1;
  undefined4 in_r2;
  int *piVar4;

  sVar1 = *(short *)(in_r1 + 8);
  piVar4 = *(int **)(param_1 + 4);
  if (sVar1 == 99) {
    iVar2 = QWidget::isActiveWindow((QWidget *)param_1);
    if ((iVar2 == 0) && (FUN_418c17a2(piVar4), (int)((uint)*(byte *)(piVar4 + 0x65) << 0x1f) < 0)) {
      (**(code **)(*piVar4 + 0x24))(piVar4,0);
    }
  }
  else if (sVar1 == 100) {
    piVar3 = (int *)QWidget::style((QWidget *)param_1);
    iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x2c,0,param_1,0);
    piVar4[0x56] = iVar2;
    piVar3 = (int *)QWidget::style((QWidget *)param_1);
    iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x54,0,param_1,0);
    piVar4[0x58] = iVar2;
    FUN_418c17a2(piVar4);
    (**(code **)(*piVar4 + 0x3c))(piVar4);
  }
  else if ((sVar1 == 0x62) && (iVar2 = FUN_418739be(param_1,0,in_r2,0x62,param_1), iVar2 != 0)) {
    FUN_418c17a2(piVar4);
  }
  QWidget::changeEvent((QWidget *)param_1,in_r1);
  return;
}
