// 功能：功能未能确认；可见对 QHashData::free_helper、QArrayData::deallocate 的调用。
// 名称：FUN_419200c0
// 地址：0x419200c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419200c0(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_419200c0_1_41a2cc80;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
  }
  FUN_4192007a(param_1 + 0x4c);
  FUN_4192007a(param_1 + 0x48);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x44) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x44));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x40),0x1c,4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
