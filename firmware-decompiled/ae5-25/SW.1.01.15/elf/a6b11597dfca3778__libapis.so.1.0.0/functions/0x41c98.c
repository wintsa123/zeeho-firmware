// 功能：QHash<QString,unsigned char>::detach()：当哈希数据共享计数大于 1 时调用 QHashData::detach_helper 复制哈希（duplicateNode/deleteNode2，节点大小 0x10），旧数据引用计数归零时 free_helper，并更新 d 指针。
// 名称：detach
// 地址：0x41c98
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, unsigned char>::detach() */

void __thiscall QHash<QString,unsigned_char>::detach(QHash<QString,unsigned_char> *this)

{
  undefined4 uVar1;
  int iVar2;

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x10);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  return;
}
