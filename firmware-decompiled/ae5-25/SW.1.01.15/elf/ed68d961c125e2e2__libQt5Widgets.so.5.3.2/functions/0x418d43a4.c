// 功能：实现 changeEvent：处理相关业务逻辑；调用 QDialogButtonBox::changeEvent、QWidget::style、FUN_418d46f8、QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：changeEvent
// 地址：0x418d43a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::changeEvent(QEvent*) */

void __thiscall QDialogButtonBox::changeEvent(QDialogButtonBox *this,QEvent *param_1)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;

  if (*(short *)(param_1 + 8) == 100) {
    iVar2 = *(int *)(this + 4);
    if (*(int *)(*(int *)(iVar2 + 0x124) + 0xc) != 0) {
      QWidget::style((QWidget *)this);
      FUN_418d46f8(iVar2 + 0x124);
      pNVar3 = *(Node **)(iVar2 + 0x124);
      FUN_418d46f8(iVar2 + 0x124);
      for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar2 + 0x124)); pNVar3 != pNVar1;
          pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
        QWidget::setStyle(*(QStyle **)(pNVar1 + 8));
      }
    }
    FUN_418d3ca8(iVar2);
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
