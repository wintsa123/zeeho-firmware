// 功能：功能未能确认；可见对 QIODevice::isOpen 的调用。
// 名称：mimeTypeForFileNameAndData
// 地址：0x415cad58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForFileNameAndData(QString const&, QIODevice*) const */

QString * QMimeDatabase::mimeTypeForFileNameAndData(QString *param_1,QIODevice *param_2)

{
  int iVar1;
  QIODevice *in_r3;
  int iVar2;

  iVar2 = 0;
  iVar1 = QIODevice::isOpen(in_r3);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*(int *)in_r3 + 0x34))();
  }
  FUN_415cab58(param_1,*(undefined4 *)param_2);
  if (iVar2 != 0) {
    (**(code **)(*(int *)in_r3 + 0x38))();
  }
  return param_1;
}
