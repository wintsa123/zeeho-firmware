// 功能：功能未能确认；可见对 QArrayData::deallocate、QObject 的调用。
// 名称：FUN_000329b8
// 地址：0x329b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_000329b8(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_s_HxDpG_00057b80;
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),8,4);
  }
  QObject::~QObject(param_1);
  return param_1;
}
