// 功能：QAccessibleObject：判断是否为 Valid。
// 名称：isValid
// 地址：0x41ad7532
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::isValid() const */

byte __thiscall QAccessibleObject::isValid(QAccessibleObject *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = **(int **)(this + 4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = (*(int **)(this + 4))[1] == 0;
  }
  return bVar1 ^ 1;
}
