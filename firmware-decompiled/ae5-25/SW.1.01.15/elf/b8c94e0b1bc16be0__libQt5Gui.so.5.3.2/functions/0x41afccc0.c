// 功能：功能未能确认；可见对 QHashData::free_helper、QObject 的调用。
// 名称：FUN_41afccc0
// 地址：0x41afccc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41afccc0(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_41afc4ee_1_41bf1850;
  FUN_41afcc68();
  free(*(void **)(param_1 + 0x1c));
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x30) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x30));
  }
  FUN_41afcfac(param_1 + 8);
  FUN_41afcf7c(param_1 + 0x10);
  QObject::~QObject(param_1);
  return param_1;
}
