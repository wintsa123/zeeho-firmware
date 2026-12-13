// 功能：功能未能确认。
// 名称：type
// 地址：0x415b23fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::type() const */

uint __thiscall QVariant::type(QVariant *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8) & 0x3fffffff;
  if (0x3ff < uVar1) {
    uVar1 = 0x400;
  }
  return uVar1;
}
