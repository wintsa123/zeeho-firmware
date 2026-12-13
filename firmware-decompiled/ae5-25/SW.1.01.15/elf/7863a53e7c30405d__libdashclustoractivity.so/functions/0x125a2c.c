// 功能：按行遍历标题数据，在列表范围内查找目标标题对应的行号。
// 名称：GetTitleRow
// 地址：0x125a2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::GetTitleRow(QString) */

int __thiscall FirstBaseWidget::GetTitleRow(FirstBaseWidget *this,QString *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (*(int *)(*(int *)(this + 0x8c) + 0xc) - *(int *)(*(int *)(this + 0x8c) + 8) <= iVar2) {
      return -1;
    }
    iVar1 = QList<configListItem>::operator[]((QList<configListItem> *)(this + 0x8c),iVar2);
    iVar1 = operator==((QString *)(iVar1 + 0xc),param_2);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
