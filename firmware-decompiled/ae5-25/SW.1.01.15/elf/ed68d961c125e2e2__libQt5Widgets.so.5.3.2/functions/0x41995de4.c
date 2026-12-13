// 功能：功能未能确认；可见对 QHashData::free_helper、QObject 的调用。
// 名称：FUN_41995de4
// 地址：0x41995de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41995de4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_41995d70_1_41a3305c;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 8);
  if ((iVar1 == 0) ||
     ((iVar1 != -1 && (iVar1 = FUN_4186e09c(*(int *)(param_1 + 8) + 8), iVar1 == 0)))) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
