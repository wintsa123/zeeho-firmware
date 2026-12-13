// 功能：功能未能确认；可见循环处理逻辑。
// 名称：enumeratorCount
// 地址：0x4159cfa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::enumeratorCount() const */

int __thiscall QMetaObject::enumeratorCount(QMetaObject *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 8) + 0x20);
  while (this = *(QMetaObject **)this, this != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(this + 8) + 0x20);
  }
  return iVar1;
}
