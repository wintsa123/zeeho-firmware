// 功能：功能未能确认；可见对 QDebug、QMapNodeBase::nextNode 的调用。
// 名称：operator<<
// 地址：0x42099a48
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QMap<QString, QVariant> const&) */

int * operator<<(int *param_1,QDebug *param_2,int *param_3)

{
  undefined1 uVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_30;
  QDebug *pQStack_2c;
  int *piStack_28;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  local_30 = param_1;
  pQStack_2c = param_2;
  piStack_28 = param_3;
  QDebug::operator<<(param_2,"QMap(");
  if (*(int *)(*param_3 + 0xc) != 0) {
    iVar5 = *(int *)(*param_3 + 0x14);
    while (iVar5 != *param_3 + 8) {
      pQVar2 = (QDebug *)QDebug::operator<<(param_2,'(');
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar5 + 0xc));
      local_30 = (int *)QDebug::operator<<(pQVar2,", ");
      local_30 = (int *)*local_30;
      local_30[3] = local_30[3] + 1;
      operator<<((QDebug *)&pQStack_2c,&local_30,iVar5 + 0x10);
      QDebug::operator<<((QDebug *)&pQStack_2c,')');
      QDebug::~QDebug((QDebug *)&pQStack_2c);
      QDebug::~QDebug((QDebug *)&local_30);
      iVar5 = QMapNodeBase::nextNode();
    }
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  piVar3 = (int *)QDebug::maybeSpace(param_2);
  iVar4 = *piVar3;
  iVar5 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar5 + 1;
  return param_1;
}
