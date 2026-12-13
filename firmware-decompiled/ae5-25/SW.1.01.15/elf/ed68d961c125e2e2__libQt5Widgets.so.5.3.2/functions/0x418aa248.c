// 功能：功能未能确认；可见对 QMetaObject::cast、QMetaObject::className 的调用。
// 名称：FUN_418aa248
// 地址：0x418aa248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418aa248(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  QVariant aQStack_20 [16];

  iVar1 = QMetaObject::cast((QObject *)&QLabel::staticMetaObject);
  if (iVar1 != 0) {
    (**(code **)*param_1)(param_1);
    pcVar2 = (char *)QMetaObject::className();
    iVar1 = qstrcmp(pcVar2,"QTipLabel");
    if (iVar1 == 0) {
      QObject::property((char *)aQStack_20);
      iVar1 = FUN_418b6b88(aQStack_20);
      QVariant::~QVariant(aQStack_20);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return *(int *)(param_1[1] + 8);
}
