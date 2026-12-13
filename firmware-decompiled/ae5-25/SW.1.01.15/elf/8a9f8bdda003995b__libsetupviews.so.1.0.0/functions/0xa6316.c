// 功能：构造 QList 对象。
// 名称：QList
// 地址：0xa6316
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPoint>::QList(QList<QPoint> const&) */

QList<QPoint> * __thiscall QList<QPoint>::QList(QList<QPoint> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    iVar4 = *(int *)(iVar1 + 0xc);
    puVar5 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 8) * 4 + 0xc);
    for (puVar6 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar4 * 4) != puVar6; puVar6 = puVar6 + 1) {
      puVar2 = operator_new(8);
      puVar5 = puVar5 + 1;
      uVar3 = ((undefined4 *)*puVar5)[1];
      *puVar2 = *(undefined4 *)*puVar5;
      puVar2[1] = uVar3;
      *puVar6 = puVar2;
    }
  }
  return this;
}
