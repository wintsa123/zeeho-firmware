// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x4215a
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::insert(QString const&, QVariant const&) */

int * __thiscall
QHash<QString,QVariant>::insert(QHash<QString,QVariant> *this,QString *param_1,QVariant *param_2)

{
  QString *pQVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  RefCount *this_00;
  QString *local_24;
  QVariant *pQStack_20;

  local_24 = param_1;
  pQStack_20 = param_2;
  detach(this);
  piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
  iVar3 = *piVar2;
  if (iVar3 == *(int *)this) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
    }
    pQVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar2;
    piVar4[1] = (int)pQVar1;
    this_00 = *(RefCount **)param_1;
    piVar4[2] = (int)this_00;
    QtPrivate::RefCount::ref(this_00);
    QVariant::QVariant((QVariant *)(piVar4 + 4),param_2);
    iVar3 = *(int *)this;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    QVariant::operator=((QVariant *)(iVar3 + 0x10),param_2);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
