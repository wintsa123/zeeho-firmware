// 功能：功能未能确认；可见对 QBasicDrag 的调用。
// 名称：FUN_41ade400
// 地址：0x41ade400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBasicDrag * FUN_41ade400(QBasicDrag *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ade400_1_41bf0fb4;
  *(undefined ***)(param_1 + 8) = &PTR_metaObject_41bf0fe8;
  QBasicDrag::~QBasicDrag(param_1);
  return param_1;
}
