// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QTransform::QTransform、QVariant::convert、FUN_41aee078，根据条件分支处理，返回处理结果。
// 名称：FUN_41baaf92
// 地址：0x41baaf92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41baaf92(QTransform *param_1,int param_2)

{
  int iVar1;
  QTransform *this;
  QTransform aQStack_3c [44];

  iVar1 = QVariant::userType();
  if (iVar1 == 0x50) {
    this = (QTransform *)QVariant::constData();
  }
  else {
    this = aQStack_3c;
    QTransform::QTransform(this);
    iVar1 = QVariant::convert(param_2,(void *)0x50);
    if (iVar1 == 0) {
      QTransform::QTransform(param_1);
      return param_1;
    }
  }
  FUN_41aee078(param_1,this);
  return param_1;
}
