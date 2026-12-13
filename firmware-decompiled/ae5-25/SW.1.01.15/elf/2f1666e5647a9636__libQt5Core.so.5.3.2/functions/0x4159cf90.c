// 功能：功能未能确认；可见循环处理逻辑。
// 名称：methodCount
// 地址：0x4159cf90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::methodCount() const */

int __thiscall QMetaObject::methodCount(QMetaObject *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 8) + 0x10);
  while (this = *(QMetaObject **)this, this != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(this + 8) + 0x10);
  }
  return iVar1;
}
