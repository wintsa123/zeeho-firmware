// 功能：功能未能确认；可见对 QHashData::free_helper、QObject 的调用。
// 名称：FUN_41ad74a4
// 地址：0x41ad74a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41ad74a4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_metaObject_41bf2ff0;
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0xc) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0xc));
  }
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
