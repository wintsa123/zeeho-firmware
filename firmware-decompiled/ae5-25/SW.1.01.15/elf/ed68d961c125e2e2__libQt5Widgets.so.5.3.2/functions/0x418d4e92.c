// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QDockWidgetLayout::count，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：count
// 地址：0x418d4e92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::count() const */

int __thiscall QDockWidgetLayout::count(QDockWidgetLayout *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(this + 0x14);
  iVar1 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
    if (*(int *)(iVar2 + iVar3 * 4 + *(int *)(iVar2 + 0xc)) != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
