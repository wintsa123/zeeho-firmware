// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x122a54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<int, QString>::insert(int const&, QString const&) */

int __thiscall QMap<int,QString>::insert(QMap<int,QString> *this,int *param_1,QString *param_2)

{
  int iVar1;
  RefCount *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  detach(this);
  iVar1 = *(int *)this;
  iVar4 = 0;
  iVar3 = iVar1 + 8;
  iVar5 = *(int *)(iVar1 + 0xc);
  while (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) < *param_1) {
      iVar2 = *(int *)(iVar5 + 8);
    }
    else {
      iVar2 = *(int *)(iVar5 + 4);
      iVar4 = iVar5;
    }
    iVar3 = iVar5;
    iVar5 = iVar2;
  }
  if ((iVar4 == 0) || (*param_1 < *(int *)(iVar4 + 0xc))) {
    iVar4 = QMapDataBase::createNode(iVar1,0x14,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(int *)(iVar4 + 0xc) = *param_1;
    this_00 = *(RefCount **)param_2;
    *(RefCount **)(iVar4 + 0x10) = this_00;
    QtPrivate::RefCount::ref(this_00);
  }
  else {
    QString::operator=((QString *)(iVar4 + 0x10),param_2);
  }
  return iVar4;
}
