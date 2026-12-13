// 功能：QMetaPropertyBuilder：设置 Resettable。
// 名称：setResettable
// 地址：0x415a5fa8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setResettable(bool) */

void __thiscall QMetaPropertyBuilder::setResettable(QMetaPropertyBuilder *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
