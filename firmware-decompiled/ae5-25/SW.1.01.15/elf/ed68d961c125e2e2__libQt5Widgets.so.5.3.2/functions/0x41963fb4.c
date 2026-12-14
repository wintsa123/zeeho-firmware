// 功能：实现 insertStretch：设置、写入或发送数据；调用 QGraphicsLinearLayout::insertStretch、FUN_41963d1a、QGridLayoutEngine::insertOrRemoveRows、QGridLayoutEngine::setRowStretchFactor，读写参数对象字段，返回处理结果。
// 名称：insertStretch
// 地址：0x41963fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::insertStretch(int, int) */

void QGraphicsLinearLayout::insertStretch(int param_1,int param_2)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  int local_1c [2];

  iVar1 = *(int *)(param_1 + 4);
  local_1c[0] = param_2;
  FUN_41963d1a(iVar1,local_1c,in_r2,in_r3,param_1);
  QGridLayoutEngine::insertOrRemoveRows(iVar1 + 0x90,local_1c[0],1,*(undefined4 *)(iVar1 + 0x88));
  QGridLayoutEngine::setRowStretchFactor(iVar1 + 0x90,local_1c[0]);
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
