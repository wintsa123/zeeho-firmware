// 功能：析构 QItemEditorFactory 对象。
// 名称：~QItemEditorFactory
// 地址：0x41950cae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::~QItemEditorFactory() */

QItemEditorFactory * __thiscall QItemEditorFactory::~QItemEditorFactory(QItemEditorFactory *this)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;
  Node *local_20;
  undefined1 auStack_1c [8];

  *(undefined ***)this = &PTR__QItemEditorFactory_41a2e2dc;
  FUN_419511f0(auStack_1c,this + 4);
  FUN_41951338(&local_20,auStack_1c);
  FUN_41950fbc(auStack_1c);
  pNVar1 = local_20;
  iVar2 = 0;
  do {
    if (*(int *)(local_20 + 0x18) == iVar2) goto LAB_41950d08;
    iVar2 = iVar2 + 1;
    pNVar3 = *(Node **)(*(int *)(local_20 + 4) + -4 + iVar2 * 4);
  } while (local_20 == pNVar3);
  do {
    if (*(int **)(pNVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pNVar3 + 8) + 4))();
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar1 != pNVar3);
LAB_41950d08:
  iVar2 = FUN_4186e0b6(local_20 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)local_20);
  }
  iVar2 = FUN_4186e0b6(*(int *)(this + 4) + 8);
  if (iVar2 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 4));
  }
  return this;
}
