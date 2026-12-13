// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x68048
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QStandardItem*, ScaleSetSlider*>::insert(QStandardItem* const&, ScaleSetSlider* const&) */

void __thiscall
QHash<QStandardItem*,ScaleSetSlider*>::insert
          (QHash<QStandardItem*,ScaleSetSlider*> *this,QStandardItem **param_1,
          ScaleSetSlider **param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint local_1c;

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x10);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  piVar3 = (int *)findNode(this,param_1,&local_1c);
  iVar2 = *piVar3;
  if (iVar2 == *(int *)this) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar3 = (int *)findNode(this,param_1,&local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    iVar2 = *(int *)this;
    *piVar4 = *piVar3;
    piVar4[1] = local_1c;
    piVar4[2] = (int)*param_1;
    piVar4[3] = (int)*param_2;
    iVar5 = *(int *)(iVar2 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = iVar5 + 1;
  }
  else {
    *(ScaleSetSlider **)(iVar2 + 0xc) = *param_2;
  }
  return;
}
