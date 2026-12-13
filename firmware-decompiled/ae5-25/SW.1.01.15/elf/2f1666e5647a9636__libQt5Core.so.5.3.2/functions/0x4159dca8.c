// 功能：QMetaProperty：判断是否为 Resettable。
// 名称：isResettable
// 地址：0x4159dca8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::isResettable() const */

uint __thiscall QMetaProperty::isResettable(QMetaProperty *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4) & 7) >> 2;
  }
  return uVar1;
}
