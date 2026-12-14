// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QIcon::QIcon、QVariant::convert、QIcon::~QIcon，根据条件分支处理，返回处理结果。
// 名称：FUN_418b6f48
// 地址：0x418b6f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_418b6f48(QIcon *param_1,int param_2)

{
  int iVar1;
  QIcon *pQVar2;
  int local_14;

  local_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x45) {
    pQVar2 = (QIcon *)QVariant::constData();
    QIcon::QIcon(param_1,pQVar2);
  }
  else {
    QIcon::QIcon((QIcon *)&local_14);
    iVar1 = QVariant::convert(param_2,(void *)0x45);
    if (iVar1 == 0) {
      QIcon::QIcon(param_1);
    }
    else {
      *(int *)param_1 = local_14;
      local_14 = 0;
    }
    QIcon::~QIcon((QIcon *)&local_14);
  }
  return param_1;
}
