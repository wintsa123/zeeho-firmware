// 功能：QDebug 输出 QList<QString>：临时关闭自动空格，输出 “(” 后逐个输出 QString 并以 “, ” 分隔，输出 “)” 恢复原标志，再 maybeSpace 并返回 QDebug 副本。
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
