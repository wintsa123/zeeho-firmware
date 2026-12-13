// 功能：功能未能确认；可见对 htmlElementAllowedHere 的调用。
// 名称：htmlElementStatusHere
// 地址：0x552c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlElementStatusHere(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (iVar2 = htmlElementAllowedHere(param_1,*param_2), iVar2 == 0)) {
    uVar1 = 1;
  }
  else if (*(char *)((int)param_2 + 9) == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
