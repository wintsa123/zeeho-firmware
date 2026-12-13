// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x4212b3c6
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::QList(QList<QString> const&) */

QList<QString> * __thiscall QList<QString>::QList(QList<QString> *this,QList *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  iVar2 = QtPrivate::RefCount::ref(pRVar1);
  if (iVar2 == 0) {
    QListData::detach((int)this);
    iVar2 = *(int *)this;
    iVar5 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 8) * 4 + 0xc);
    for (puVar4 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (undefined4 *)(iVar2 + 0x10 + iVar5 * 4) != puVar4; puVar4 = puVar4 + 1) {
      puVar3 = puVar3 + 1;
      pRVar1 = (RefCount *)*puVar3;
      *puVar4 = pRVar1;
      QtPrivate::RefCount::ref(pRVar1);
    }
  }
  return this;
}
