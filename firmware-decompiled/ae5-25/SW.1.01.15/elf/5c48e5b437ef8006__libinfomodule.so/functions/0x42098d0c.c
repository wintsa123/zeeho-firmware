// 功能：从 QMap<QString,QStringList> 中按键删除节点并返回删除数量。
// 名称：remove
// 地址：0x42098d0c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QStringList>::remove(QString const&) */

int __thiscall QMap<QString,QStringList>::remove(QMap<QString,QStringList> *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QMapNodeBase *pQVar5;

  detach(this);
  iVar4 = 0;
  while( true ) {
    if (*(int *)(*(int *)this + 0xc) == 0) {
      return iVar4;
    }
    iVar3 = 0;
    iVar2 = *(int *)(*(int *)this + 0xc);
    do {
      iVar1 = operator<((QString *)(iVar2 + 0xc),param_1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if (iVar3 == 0) break;
    iVar2 = operator<(param_1,(QString *)(iVar3 + 0xc));
    if (iVar2 != 0) {
      return iVar4;
    }
    pQVar5 = *(QMapNodeBase **)this;
    QString::~QString((QString *)(iVar3 + 0xc));
    QList<QString>::~QList((QList<QString> *)(iVar3 + 0x10));
    iVar4 = iVar4 + 1;
    QMapDataBase::freeNodeAndRebalance(pQVar5);
  }
  return iVar4;
}
