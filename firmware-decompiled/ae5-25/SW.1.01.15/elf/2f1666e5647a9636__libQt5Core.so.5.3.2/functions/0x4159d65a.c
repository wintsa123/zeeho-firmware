// 功能：功能未能确认。
// 名称：attributes
// 地址：0x4159d65a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::attributes() const */

uint __thiscall QMetaMethod::attributes(QMetaMethod *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 4) * 4) >> 4;
  }
  return uVar1;
}
