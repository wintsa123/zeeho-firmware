// 功能：实现 lastVisibleItem：处理相关业务逻辑；调用 QTreeViewPrivate::lastVisibleItem、firstVisibleItem、itemHeight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lastVisibleItem
// 地址：0x4193f6fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::lastVisibleItem(int, int) const */

int __thiscall QTreeViewPrivate::lastVisibleItem(QTreeViewPrivate *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  int iStack_18;

  local_1c = param_2;
  iStack_18 = param_2;
  if (((param_1 < 0) || (param_2 < 0)) && (param_1 = firstVisibleItem(this,&local_1c), param_1 < 0))
  {
    iVar3 = -1;
  }
  else {
    iVar3 = -local_1c;
    iVar4 = *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x1c);
    iVar2 = *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x14);
    for (; param_1 < *(int *)(*(int *)(this + 0x2e4) + 4); param_1 = param_1 + 1) {
      iVar1 = itemHeight(this,param_1);
      iVar3 = iVar3 + iVar1;
      if ((iVar4 - iVar2) + 1 < iVar3) {
        return param_1;
      }
    }
    iVar3 = *(int *)(*(int *)(this + 0x2e4) + 4) + -1;
  }
  return iVar3;
}
