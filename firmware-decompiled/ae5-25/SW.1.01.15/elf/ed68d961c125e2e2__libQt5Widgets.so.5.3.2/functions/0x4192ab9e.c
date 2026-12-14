// 功能：实现 maximumSectionSize：检查条件或比较数据并返回判断结果；调用 QHeaderView::maximumSectionSize，根据条件分支处理，返回处理结果。
// 名称：maximumSectionSize
// 地址：0x4192ab9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::maximumSectionSize() const */

int __thiscall QHeaderView::maximumSectionSize(QHeaderView *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x314);
  if (iVar1 == -1) {
    iVar1 = 0xfffff;
  }
  return iVar1;
}
