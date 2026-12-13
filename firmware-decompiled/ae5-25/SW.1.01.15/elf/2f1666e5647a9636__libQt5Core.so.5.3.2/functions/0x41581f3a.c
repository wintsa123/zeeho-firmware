// 功能：功能未能确认；可见对 QObject::blockSignals 的调用。
// 名称：reset
// 地址：0x41581f3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::reset() */

void QItemSelectionModel::reset(void)

{
  undefined1 uVar1;
  QObject *in_r0;
  undefined4 in_r1;
  undefined1 local_18 [4];
  undefined4 local_14;

  local_14._2_2_ = (ushort)((uint)in_r1 >> 0x10);
  uVar1 = QObject::blockSignals(in_r0,true);
  local_14 = (uint)local_14._2_2_ << 0x10;
  local_14 = CONCAT31(local_14._1_3_,uVar1);
  (**(code **)(*(int *)in_r0 + 0x3c))();
  FUN_41585516(local_18);
  return;
}
