// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x4212c4e4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::insert(QString const&, QVariant const&) */

int QHash<QString,QVariant>::insert(QString *param_1,QVariant *param_2)

{
  int *piVar1;
  int iVar2;
  QVariant *in_r2;
  uint in_r3;
  uint local_1c;

  local_1c = in_r3;
  detach((QHash<QString,QVariant> *)param_1);
  piVar1 = (int *)findNode((QHash<QString,QVariant> *)param_1,(QString *)param_2,&local_1c);
  iVar2 = *piVar1;
  if (iVar2 == *(int *)param_1) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      findNode((QHash<QString,QVariant> *)param_1,(QString *)param_2,&local_1c);
    }
    iVar2 = FUN_4212c284(param_1,local_1c,param_2);
  }
  else {
    QVariant::operator=((QVariant *)(iVar2 + 0x10),in_r2);
    iVar2 = *piVar1;
  }
  return iVar2;
}
