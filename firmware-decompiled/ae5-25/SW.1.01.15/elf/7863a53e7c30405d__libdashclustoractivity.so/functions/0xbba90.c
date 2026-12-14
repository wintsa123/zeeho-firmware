// 功能：QDebug 输出 QList<QPoint>：先写左括号，逐元素以 ", " 分隔并递归输出各 QPoint，再写右括号，末尾调用 maybeSpace。
// 名称：operator<<
// 地址：0xbba90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<QPoint> const&) */

int * operator<<(int *param_1,QDebug *param_2,int *param_3)

{
  QTextStream QVar1;
  QTextStream *this;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_30;
  QDebug *pQStack_2c;
  int *piStack_28;

  this = *(QTextStream **)param_2;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  local_30 = param_1;
  pQStack_2c = param_2;
  piStack_28 = param_3;
  QTextStream::operator<<(this,'(');
  QDebug::maybeSpace(param_2);
  for (iVar4 = 0; iVar4 < *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8); iVar4 = iVar4 + 1) {
    if (iVar4 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    local_30 = *(int **)param_2;
    local_30[3] = local_30[3] + 1;
    operator<<((QDebug *)&pQStack_2c,&local_30,
               *(undefined4 *)(*param_3 + (*(int *)(*param_3 + 8) + iVar4) * 4 + 0x10));
    QDebug::~QDebug((QDebug *)&pQStack_2c);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(QTextStream *)(*(int *)param_2 + 0x14) = QVar1;
  piVar2 = (int *)QDebug::maybeSpace(param_2);
  iVar3 = *piVar2;
  iVar4 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar4 + 1;
  return param_1;
}
