// 功能：QMetaPropertyBuilder：设置 Revision。
// 名称：setRevision
// 地址：0x415a60c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setRevision(int) */

void __thiscall QMetaPropertyBuilder::setRevision(QMetaPropertyBuilder *this,int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  *(int *)(iVar1 + 0x10) = param_1;
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1 == 0) {
    uVar2 = uVar2 & 0xff7fffff;
  }
  else {
    uVar2 = uVar2 | 0x800000;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
