// 功能：功能未能确认。
// 名称：object
// 地址：0x41ad754e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::object() const */

int __thiscall QAccessibleObject::object(QAccessibleObject *this)

{
  int iVar1;
  int iVar2;

  iVar1 = **(int **)(this + 4);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = 0, *(int *)(iVar1 + 4) != 0)) {
    iVar2 = (*(int **)(this + 4))[1];
  }
  return iVar2;
}
