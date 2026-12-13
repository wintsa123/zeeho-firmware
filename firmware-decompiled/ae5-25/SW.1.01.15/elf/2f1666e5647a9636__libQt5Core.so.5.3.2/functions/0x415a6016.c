// 功能：QMetaPropertyBuilder：设置 Editable。
// 名称：setEditable
// 地址：0x415a6016
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setEditable(bool) */

void __thiscall QMetaPropertyBuilder::setEditable(QMetaPropertyBuilder *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1) {
    uVar2 = uVar2 | 0x40000;
  }
  else {
    uVar2 = uVar2 & 0xfffbffff;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
