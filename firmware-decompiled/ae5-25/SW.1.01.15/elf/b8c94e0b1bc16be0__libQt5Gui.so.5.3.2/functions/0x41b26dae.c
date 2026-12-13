// 功能：功能未能确认；可见对 position、length 的调用。
// 名称：contains
// 地址：0x41b26dae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::contains(int) const */

bool __thiscall QTextFragment::contains(QTextFragment *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (((*(int *)this == 0) || (*(int *)(this + 4) == 0)) ||
     (iVar2 = position(this), param_1 < iVar2)) {
    bVar1 = false;
  }
  else {
    iVar3 = length(this);
    bVar1 = param_1 < iVar3 + iVar2;
  }
  return bVar1;
}
