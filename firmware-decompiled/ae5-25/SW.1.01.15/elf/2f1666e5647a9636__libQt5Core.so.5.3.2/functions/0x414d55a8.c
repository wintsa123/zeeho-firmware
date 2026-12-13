// 功能：功能未能确认；可见调用方 QAbstractTransition::removeAnimation。
// 名称：FUN_414d55a8
// 地址：0x414d55a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414d55a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_414d54e6(param_1,param_2,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    if (-1 < iVar1) {
      FUN_414d47ce(param_1,iVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}
