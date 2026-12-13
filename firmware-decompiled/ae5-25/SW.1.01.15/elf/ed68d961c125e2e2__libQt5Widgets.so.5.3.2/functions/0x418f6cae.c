// 功能：析构 QStatusBar 对象。
// 名称：~QStatusBar
// 地址：0x418f6cae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::~QStatusBar() */

QStatusBar * __thiscall QStatusBar::~QStatusBar(QStatusBar *this)

{
  undefined4 *in_r1;
  uint *puVar1;
  void **ppvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  QStatusBar *local_28;
  undefined4 *local_24;

  iVar3 = *(int *)(this + 4);
  ppvVar2 = (void **)(iVar3 + 0x100);
  *(undefined ***)this = &PTR_metaObject_41a32840;
  *(undefined ***)(this + 8) = &PTR__QStatusBar_41a32910;
  local_28 = this;
  local_24 = in_r1;
  while (*(int *)(*(int *)(iVar3 + 0x100) + 0xc) != *(int *)(*(int *)(iVar3 + 0x100) + 8)) {
    FUN_418f6fe8(&local_24,ppvVar2);
    pvVar4 = (void *)*local_24;
    FUN_418f6fe8(&local_28,ppvVar2);
    puVar1 = *(uint **)(iVar3 + 0x100);
    if (1 < *puVar1) {
      iVar5 = (int)local_28 - (int)(puVar1 + puVar1[2] + 4);
      FUN_418f6fe8(&local_24,ppvVar2);
      local_28 = (QStatusBar *)((int)local_24 + iVar5);
    }
    QListData::erase(ppvVar2);
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
