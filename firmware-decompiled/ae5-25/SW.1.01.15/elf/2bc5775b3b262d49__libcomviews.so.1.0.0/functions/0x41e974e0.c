// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x41e974e0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<QPixmap> >::insert(QString const&, QSharedPointer<QPixmap> const&)
    */

int * __thiscall
QHash<QString,QSharedPointer<QPixmap>>::insert
          (QHash<QString,QSharedPointer<QPixmap>> *this,QString *param_1,
          QSharedPointer_conflict *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  RefCount *this_00;
  int iVar5;
  uint local_2c;
  undefined4 local_28;
  int local_24;

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x14);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  piVar3 = (int *)findNode(this,param_1,&local_2c);
  iVar2 = *piVar3;
  if (iVar2 == *(int *)this) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar3 = (int *)findNode(this,param_1,&local_2c);
    }
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar3;
    piVar4[1] = local_2c;
    this_00 = *(RefCount **)param_1;
    piVar4[2] = (int)this_00;
    QtPrivate::RefCount::ref(this_00);
    QSharedPointer<QPixmap>::QSharedPointer((QSharedPointer<QPixmap> *)(piVar4 + 3),param_2);
    iVar2 = *(int *)this;
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    QSharedPointer<QPixmap>::QSharedPointer((QSharedPointer<QPixmap> *)&local_28,param_2);
    iVar5 = *(int *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = local_24;
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0xc) = local_28;
    if (iVar5 != 0) {
      local_28 = uVar1;
      local_24 = iVar5;
      FUN_41e97230();
    }
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
