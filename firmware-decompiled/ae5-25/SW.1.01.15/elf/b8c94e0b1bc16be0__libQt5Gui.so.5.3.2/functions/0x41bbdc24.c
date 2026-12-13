// 功能：功能未能确认；可见对 QHashData::free_helper、QArrayData::deallocate 的调用。
// 名称：FUN_41bbdc24
// 地址：0x41bbdc24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41bbdc24(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_41bbdc24_1_41bf2ea8;
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
  }
  FUN_41bbdbdc(param_1 + 0x4c);
  FUN_41bbdbdc(param_1 + 0x48);
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x44) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x44));
  }
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x40),0x1c,4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
