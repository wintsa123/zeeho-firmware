// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x412a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioTag, QString>::insert(AudioControl::AudioTag const&, QString const&) */

int * __thiscall
QHash<AudioControl::AudioTag,QString>::insert
          (QHash<AudioControl::AudioTag,QString> *this,AudioTag *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  QHashData *this_00;
  int *piVar4;
  RefCount *this_01;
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
  this_00 = (QHashData *)*piVar3;
  if (this_00 == *(QHashData **)this) {
    iVar2 = QHashData::willGrow(this_00);
    if (iVar2 != 0) {
      piVar3 = (int *)findNode(this,param_1,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *(int *)param_1;
    this_01 = *(RefCount **)param_2;
    piVar4[3] = (int)this_01;
    QtPrivate::RefCount::ref(this_01);
    iVar2 = *(int *)this;
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    QString::operator=((QString *)(this_00 + 0xc),param_2);
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
