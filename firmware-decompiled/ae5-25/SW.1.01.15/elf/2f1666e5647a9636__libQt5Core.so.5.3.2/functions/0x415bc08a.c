// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCodec::codecForName、QByteArray::indexOf、QByteArray::left、FUN_414d7bbc，根据条件分支处理，返回处理结果。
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
