// 功能：功能未能确认；可见对 QHashData::free_helper、QObject 的调用。
// 名称：FUN_418b53b4
// 地址：0x418b53b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_418b53b4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_418a8d4c_1_41a28eec;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x1c) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x1c));
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x18) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x18));
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x14) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x14));
  }
  FUN_418b5384(param_1 + 0x10);
  FUN_418b5354(param_1 + 0xc);
  FUN_418b5324(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
