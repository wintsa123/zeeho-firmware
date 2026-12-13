// 功能：QFileInfo：设置 File。
// 名称：setFile
// 地址：0x41557a88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::setFile(QFile const&) */

void QFileInfo::setFile(QFile *param_1)

{
  int *in_r1;
  QString aQStack_14 [8];

  (**(code **)(*in_r1 + 0x70))(aQStack_14);
  setFile((QFileInfo *)param_1,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return;
}
