// 功能：功能未能确认；可见对 qstrcmp、QApplication::focusWidget 的调用。
// 名称：nativeEvent
// 地址：0x418803ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::nativeEvent(QByteArray const&, void*, long*) */

undefined4 __thiscall
QWidget::nativeEvent(QWidget *this,QByteArray *param_1,void *param_2,long *param_3)

{
  QByteArray *pQVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QByteArray *local_1c;
  void *pvStack_18;

  local_1c = param_1;
  pvStack_18 = param_2;
  pQVar1 = (QByteArray *)qstrcmp(param_1,"FLIP");
  if (pQVar1 == (QByteArray *)0x0) {
    iVar2 = QApplication::focusWidget();
    if (((iVar2 != 0) && (param_2 != (void *)0x0)) && (0 < *(int *)param_2)) {
      local_1c = pQVar1;
      piVar3 = (int *)QApplication::focusWidget();
      (**(code **)(*piVar3 + 0xa4))(piVar3,param_1,&local_1c,param_3,this);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
