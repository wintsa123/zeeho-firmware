// 功能：功能未能确认；可见循环处理逻辑。
// 名称：classInfoCount
// 地址：0x4159cfcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::classInfoCount() const */

int __thiscall QMetaObject::classInfoCount(QMetaObject *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 8) + 8);
  while (this = *(QMetaObject **)this, this != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(this + 8) + 8);
  }
  return iVar1;
}
