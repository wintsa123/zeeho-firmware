// 功能：实现 itemAt：处理相关业务逻辑；调用 QDockWidgetLayout::itemAt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：itemAt
// 地址：0x418d4e68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::itemAt(int) const */

int __thiscall QDockWidgetLayout::itemAt(QDockWidgetLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = 0;
  iVar4 = *(int *)(this + 0x14);
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar4 + 4) <= iVar3) {
      return 0;
    }
    iVar1 = *(int *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc));
    if ((iVar1 != 0) && (bVar5 = iVar2 == param_1, iVar2 = iVar2 + 1, bVar5)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}
