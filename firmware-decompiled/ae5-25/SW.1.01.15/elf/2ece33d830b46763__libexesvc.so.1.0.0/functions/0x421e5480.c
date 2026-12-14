// 功能：QDebug 输出 QMap<QString,QSharedPointer<_DependModuleInfo>>：输出 “QMap(” 后遍历红黑树节点，每项输出 “(key, true/false)” (共享指针非空为 true、空为 false)，最后输出 “)” 恢复自动空格标志并 maybeSpace。
// 名称：operator<<
// 地址：0x421e5480
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QMap<QString, QSharedPointer<_DependModuleInfo> > const&)
    */

QDebug * operator<<(QDebug *param_1,QDebug *param_2,int *param_3)

{
  undefined1 uVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int iVar4;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,"QMap(");
  if (*(int *)(*param_3 + 0xc) != 0) {
    iVar4 = *(int *)(*param_3 + 0x14);
    while (iVar4 != *param_3 + 8) {
      pQVar2 = (QDebug *)QDebug::operator<<(param_2,'(');
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar4 + 0xc));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", ");
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        pcVar3 = "true";
      }
      else {
        pcVar3 = "false";
      }
      QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar3);
      pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
      QDebug::operator<<(pQVar2,')');
      iVar4 = QMapNodeBase::nextNode();
    }
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  pQVar2 = (QDebug *)QDebug::maybeSpace(param_2);
  QDebug::QDebug(param_1,pQVar2);
  return param_1;
}
