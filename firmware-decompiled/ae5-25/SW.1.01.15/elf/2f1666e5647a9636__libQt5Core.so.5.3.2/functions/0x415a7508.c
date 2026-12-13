// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：value
// 地址：0x415a7508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::value(int) const */

undefined4 __thiscall QMetaEnumBuilder::value(QMetaEnumBuilder *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = d_func();
  if (((iVar1 == 0) || (param_1 < 0)) || (iVar2 = FUN_415a7dcc(iVar1 + 8), iVar2 <= param_1)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_414d902c(iVar1 + 0xc);
    uVar3 = *(undefined4 *)
             (*(int *)(iVar1 + 0xc) + (param_1 + *(int *)(*(int *)(iVar1 + 0xc) + 8)) * 4 + 0x10);
  }
  return uVar3;
}
