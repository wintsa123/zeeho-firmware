// 功能：功能未能确认。
// 名称：propertyOffset
// 地址：0x4159cf66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::propertyOffset() const */

int __thiscall QMetaObject::propertyOffset(QMetaObject *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = *(int **)this; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + *(int *)(piVar2[2] + 0x18);
  }
  return iVar1;
}
