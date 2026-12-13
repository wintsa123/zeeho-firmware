// 功能：QMetaPropertyBuilder：判断是否为 Editable。
// 名称：isEditable
// 地址：0x415a5f14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isEditable() const */

uint QMetaPropertyBuilder::isEditable(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x7ffff) >> 0x12;
  }
  return uVar2;
}
