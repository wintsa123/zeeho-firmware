// 功能：实现 mapFrom：处理相关业务逻辑；调用 QWidget::mapFrom、mapFromParent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mapFrom
// 地址：0x41880ae6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mapFrom(QWidget const*, QPoint const&) const */

QWidget * QWidget::mapFrom(QWidget *param_1,QPoint *param_2)

{
  undefined4 uVar1;
  QPoint *in_r2;
  undefined4 *in_r3;
  int iVar2;
  QWidget *local_20;
  QPoint *pQStack_1c;

  uVar1 = in_r3[1];
  *(undefined4 *)param_1 = *in_r3;
  *(undefined4 *)(param_1 + 4) = uVar1;
  local_20 = param_1;
  pQStack_1c = param_2;
  if (in_r2 != (QPoint *)0x0) {
    while (param_2 != in_r2) {
      mapFromParent((QPoint *)&local_20);
      iVar2 = *(int *)(param_2 + 4);
      *(QWidget **)param_1 = local_20;
      *(QPoint **)(param_1 + 4) = pQStack_1c;
      param_2 = *(QPoint **)(iVar2 + 8);
    }
  }
  return param_1;
}
