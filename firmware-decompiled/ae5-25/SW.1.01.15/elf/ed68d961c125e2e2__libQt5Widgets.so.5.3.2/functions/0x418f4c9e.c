// 功能：实现 closestLegalPosition：处理相关业务逻辑；调用 QSplitterHandle::closestLegalPosition、QWidget::layoutDirection、QWidget::contentsRect、QSplitter::indexOf、QSplitter::closestLegalPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：closestLegalPosition
// 地址：0x418f4c9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::closestLegalPosition(int) */

int __thiscall QSplitterHandle::closestLegalPosition(QSplitterHandle *this,int param_1)

{
  int iVar1;
  int iVar2;
  QWidget *this_00;
  int local_28;
  int local_20;

  iVar2 = *(int *)(this + 4);
  this_00 = *(QWidget **)(iVar2 + 0x100);
  iVar1 = QWidget::layoutDirection();
  if ((iVar1 == 1) && (*(int *)(iVar2 + 0x104) == 1)) {
    QWidget::contentsRect();
    iVar1 = QSplitter::indexOf(this_00);
    iVar2 = (local_20 - local_28) + 1;
    iVar1 = QSplitter::closestLegalPosition((QSplitter *)this_00,iVar2 - param_1,iVar1);
    return iVar2 - iVar1;
  }
  iVar1 = QSplitter::indexOf(this_00);
  iVar1 = QSplitter::closestLegalPosition((QSplitter *)this_00,param_1,iVar1);
  return iVar1;
}
