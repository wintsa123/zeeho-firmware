// 功能：QMetaObjectBuilder：移除 Constructor。
// 名称：removeConstructor
// 地址：0x415a61c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeConstructor(int) */

void QMetaObjectBuilder::removeConstructor(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  if (-1 < in_r1) {
    iVar2 = *(int *)(param_1 + 4) + 0x10;
    iVar1 = FUN_415a7e74(iVar2);
    if (in_r1 < iVar1) {
      FUN_415a8920(iVar2,in_r1,extraout_r2,in_r3);
      return;
    }
  }
  return;
}
