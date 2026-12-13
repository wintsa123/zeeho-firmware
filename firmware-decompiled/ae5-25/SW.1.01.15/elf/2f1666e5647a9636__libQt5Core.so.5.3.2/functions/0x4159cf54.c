// 功能：功能未能确认。
// 名称：enumeratorOffset
// 地址：0x4159cf54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::enumeratorOffset() const */

int __thiscall QMetaObject::enumeratorOffset(QMetaObject *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = *(int **)this; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + *(int *)(piVar2[2] + 0x20);
  }
  return iVar1;
}
