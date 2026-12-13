// 功能：QMetaPropertyBuilder：设置 Final。
// 名称：setFinal
// 地址：0x415a60a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setFinal(bool) */

void __thiscall QMetaPropertyBuilder::setFinal(QMetaPropertyBuilder *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1) {
    uVar2 = uVar2 | 0x800;
  }
  else {
    uVar2 = uVar2 & 0xfffff7ff;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
