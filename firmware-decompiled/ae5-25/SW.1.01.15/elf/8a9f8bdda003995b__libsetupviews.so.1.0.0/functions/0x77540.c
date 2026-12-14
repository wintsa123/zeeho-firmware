// 功能：QDebug 输出 QList<int>：以 (a, b, ...) 格式打印整型列表。
// 名称：operator<<
// 地址：0x77540
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<int> const&) */

int * operator<<(int *param_1,QDebug *param_2,QList<int> *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,'(');
  for (iVar4 = 0; iVar2 = QList<int>::count(param_3), iVar4 < iVar2; iVar4 = iVar4 + 1) {
    if (iVar4 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    piVar3 = (int *)QList<int>::at(param_3,iVar4);
    QDebug::operator<<(param_2,*piVar3);
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  piVar3 = (int *)QDebug::maybeSpace(param_2);
  iVar2 = *piVar3;
  iVar4 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar4 + 1;
  return param_1;
}
