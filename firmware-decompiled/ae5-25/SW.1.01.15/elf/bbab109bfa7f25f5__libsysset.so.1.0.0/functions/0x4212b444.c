// 功能：功能未能确认；可见对 QHashData::detach_helper、QtPrivate::RefCount::deref 的调用。
// 名称：detach
// 地址：0x4212b444
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::detach() */

void __thiscall QHash<QString,QVariant>::detach(QHash<QString,QVariant> *this)

{
  undefined4 uVar1;
  int iVar2;

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x20);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  return;
}
