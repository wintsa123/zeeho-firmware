// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x115b84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<QByteArray, QWidget* (*)(QWidget*)>::insert(QByteArray const&, QWidget* (*
   const&)(QWidget*)) */

int * __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::insert
          (QHash<QByteArray,QWidget*(*)(QWidget*)> *this,QByteArray *param_1,
          _func_QWidget_ptr_QWidget_ptr *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  RefCount *this_00;
  int iVar5;
  uint local_24 [2];

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x10);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  piVar3 = (int *)findNode(this,param_1,local_24);
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)*(int *)this) {
    if (piVar4[6] <= piVar4[3]) {
      QHashData::rehash((int)piVar4);
      piVar3 = (int *)findNode(this,param_1,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    this_00 = *(RefCount **)param_1;
    piVar4[2] = (int)this_00;
    QtPrivate::RefCount::ref(this_00);
    iVar2 = *(int *)this;
    piVar4[3] = *(int *)param_2;
    iVar5 = *(int *)(iVar2 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = iVar5 + 1;
  }
  else {
    piVar4[3] = *(undefined4 *)param_2;
  }
  return piVar4;
}
