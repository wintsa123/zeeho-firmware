// 功能：实现 textRectangle：处理相关业务逻辑；调用 QItemDelegate::textRectangle、QTextLayout::setTextOption、QTextLayout::setFont、FUN_4186dff2、FUN_41945c2c，读写参数对象字段，返回处理结果。
// 名称：textRectangle
// 地址：0x41944b34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::textRectangle(QPainter*, QRect const&, QFont const&, QString const&) const */

QPainter *
QItemDelegate::textRectangle(QPainter *param_1,QRect *param_2,QFont *param_3,QString *param_4)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  QTextOption *pQVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_stack_00000004;
  undefined4 local_34;
  undefined8 local_30;

  iVar3 = *(int *)(param_2 + 4);
  pQVar4 = (QTextOption *)(iVar3 + 0x48);
  *(byte *)(iVar3 + 0x4d) = *(byte *)(iVar3 + 0x4d) & 0xf0 | 1;
  QTextLayout::setTextOption(pQVar4);
  QTextLayout::setFont((QFont *)pQVar4);
  local_34 = *in_stack_00000004;
  FUN_4186dff2();
  FUN_41945c2c(&local_30,&local_34);
  QTextLayout::setText((QString *)pQVar4);
  FUN_4186e0ca(&local_30);
  FUN_4186e0ca(&local_34);
  local_30 = FUN_41943d20(iVar3,(*(int *)(param_4 + 8) - *(int *)param_4) + 1);
  uVar1 = (ulonglong)local_30 >> 0x20;
  fVar5 = ceilf((float)local_30);
  fVar6 = ceilf((float)uVar1);
  piVar2 = (int *)QApplication::style();
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x44,0);
  *(int *)(param_1 + 0xc) = (int)fVar6 + -1;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = (int)fVar5 + iVar3 * 2 + 1;
  return param_1;
}
