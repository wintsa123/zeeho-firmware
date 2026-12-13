// 功能：功能未能确认；函数体调用了 FUN_419296cc。
// 名称：visualIndex
// 地址：0x4192a93c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::visualIndex(int) const */

int __thiscall QHeaderView::visualIndex(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    FUN_419296cc(iVar2);
    iVar1 = *(int *)(iVar2 + 0x2b4);
    if (*(int *)(iVar1 + 4) == 0) {
      if (param_1 < *(int *)(*(int *)(iVar2 + 0x338) + 4)) {
        return param_1;
      }
    }
    else if (param_1 < *(int *)(iVar1 + 4)) {
      return *(int *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
    }
  }
  return -1;
}
