// 功能：QPen：设置 颜色。
// 名称：setColor
// 地址：0x41b98f5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setColor(QColor const&) */

void QPen::setColor(QColor *param_1)

{
  undefined4 in_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = in_r1;
  detach((QPen *)param_1);
  iVar2 = *(int *)param_1;
  QBrush::QBrush((QBrush *)local_14);
  uVar1 = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar2 + 8) = local_14[0];
  local_14[0] = uVar1;
  QBrush::~QBrush((QBrush *)local_14);
  return;
}
