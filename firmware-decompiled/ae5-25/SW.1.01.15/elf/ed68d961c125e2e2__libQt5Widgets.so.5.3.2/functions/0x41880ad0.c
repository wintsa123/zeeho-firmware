// 功能：实现 mapFromParent：处理相关业务逻辑；调用 QWidget::mapFromParent，读写参数对象字段，返回处理结果。
// 名称：mapFromParent
// 地址：0x41880ad0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mapFromParent(QPoint const&) const */

void QWidget::mapFromParent(QPoint *param_1)

{
  int in_r1;
  int *in_r2;
  int iVar1;
  int iVar2;

  iVar1 = in_r2[1];
  iVar2 = *(int *)(*(int *)(in_r1 + 0x14) + 0x14);
  *(int *)param_1 = *in_r2 - *(int *)(*(int *)(in_r1 + 0x14) + 0x10);
  *(int *)(param_1 + 4) = iVar1 - iVar2;
  return;
}
