// 功能：QHash<QString,QVariant>::detach：当哈希数据共享计数大于 1 时调用 QHashData::detach_helper 复制节点（duplicateNode/deleteNode2，节点大小 0x20），递减旧数据引用计数，归零则 free_helper，最后指向新数据。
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
