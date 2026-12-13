// 功能：功能未能确认；可见对 at、QDebug::maybeSpace 的调用。
// 名称：operator<<
// 地址：0x421e540c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<QString> const&) */

QDebug * operator<<(QDebug *param_1,QDebug *param_2,QList<QString> *param_3)

{
  undefined1 uVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  int iVar4;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,'(');
  for (iVar4 = 0; iVar4 < *(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8);
      iVar4 = iVar4 + 1) {
    if (iVar4 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    pQVar2 = (QString *)QList<QString>::at(param_3,iVar4);
    QDebug::operator<<(param_2,pQVar2);
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  pQVar3 = (QDebug *)QDebug::maybeSpace(param_2);
  QDebug::QDebug(param_1,pQVar3);
  return param_1;
}
