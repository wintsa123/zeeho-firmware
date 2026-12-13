// 功能：析构 QSplitter 对象。
// 名称：~QSplitter
// 地址：0x418f549a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::~QSplitter() */

QSplitter * __thiscall QSplitter::~QSplitter(QSplitter *this)

{
  int *piVar1;
  undefined4 *in_r1;
  uint *puVar2;
  void **ppvVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  QSplitter *local_28;
  undefined4 *local_24;

  iVar4 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a324f4;
  *(undefined ***)(this + 8) = &PTR__QSplitter_41a325c8;
  local_28 = this;
  local_24 = in_r1;
  piVar1 = (int *)FUN_4186e0fe(iVar4 + 0x124);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  ppvVar3 = (void **)(iVar4 + 300);
  while (*(int *)(*(int *)(iVar4 + 300) + 0xc) != *(int *)(*(int *)(iVar4 + 300) + 8)) {
    FUN_418f62a2(&local_24,ppvVar3);
    pvVar5 = (void *)*local_24;
    FUN_418f62a2(&local_28,ppvVar3);
    puVar2 = *(uint **)(iVar4 + 300);
    if (1 < *puVar2) {
      iVar6 = (int)local_28 - (int)(puVar2 + puVar2[2] + 4);
      FUN_418f62a2(&local_24,ppvVar3);
      local_28 = (QSplitter *)((int)local_24 + iVar6);
    }
    QListData::erase(ppvVar3);
    if (pvVar5 != (void *)0x0) {
      FUN_418f607e(pvVar5);
      operator_delete(pvVar5);
    }
  }
  QFrame::~QFrame((QFrame *)this);
  return this;
}
