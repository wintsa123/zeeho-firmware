// 功能：QHash<int,float>::detach：引用计数大于 1 时调用 QHashData::detach_helper 复制节点，递减旧块引用计数并在归零时释放。
// 名称：detach
// 地址：0x9263c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<int, float>::detach() */

void __thiscall QHash<int,float>::detach(QHash<int,float> *this)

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
