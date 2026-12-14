// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QRegion::QRegion、QVariant::convert、QRegion::~QRegion，根据条件分支处理，返回处理结果。
// 名称：FUN_41bab3da
// 地址：0x41bab3da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_41bab3da(QRegion *param_1,int param_2)

{
  int iVar1;
  QRegion *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x48) {
    pQVar2 = (QRegion *)QVariant::constData();
    QRegion::QRegion(param_1,pQVar2);
  }
  else {
    QRegion::QRegion((QRegion *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x48);
    if (iVar1 == 0) {
      QRegion::QRegion(param_1);
    }
    else {
      QRegion::QRegion(param_1,(QRegion *)&iStack_14);
    }
    QRegion::~QRegion((QRegion *)&iStack_14);
  }
  return param_1;
}
