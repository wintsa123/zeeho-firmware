// 功能：功能未能确认；可见对 isNull 的调用。
// 名称：scanLine
// 地址：0x41b51a42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::scanLine(int) */

int __thiscall QDistanceField::scanLine(QDistanceField *this,int param_1)

{
  int iVar1;

  iVar1 = isNull(this);
  if (iVar1 == 0) {
    FUN_41b53452(this);
    iVar1 = *(int *)(*(int *)this + 0x14);
    FUN_41b53452(this);
    iVar1 = *(int *)(*(int *)this + 8) * param_1 + iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
