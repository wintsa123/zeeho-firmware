// 功能：功能未能确认；可见对 QImageData 的调用。
// 名称：FUN_41af7966
// 地址：0x41af7966
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af7966(QImageData *param_1)

{
  if (param_1 == (QImageData *)0x0) {
    return;
  }
  QImageData::~QImageData(param_1);
  operator_delete(param_1);
  return;
}
