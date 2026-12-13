// 功能：功能未能确认；可见对 QTextCodec::codecForName、QByteArray::indexOf 的调用。
// 名称：FUN_415bc08a
// 地址：0x415bc08a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415bc08a(QByteArray *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;

  uStack_14 = param_2;
  iVar1 = QTextCodec::codecForName(param_1);
  if ((iVar1 == 0) && (iVar2 = QByteArray::indexOf(param_1,'@',0), iVar2 != -1)) {
    QByteArray::left((int)&uStack_14);
    iVar1 = QTextCodec::codecForName((QByteArray *)&uStack_14);
    FUN_414d7bbc((QByteArray *)&uStack_14);
  }
  return iVar1;
}
