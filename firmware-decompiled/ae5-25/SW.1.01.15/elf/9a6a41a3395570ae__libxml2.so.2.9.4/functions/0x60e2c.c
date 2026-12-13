// 功能：功能未能确认；可见对 htmlElementAllowedHere 的调用。
// 名称：htmlElementStatusHere
// 地址：0x60e2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlElementStatusHere(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return 1;
  }
  iVar1 = htmlElementAllowedHere(param_1,*param_2);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(char *)((int)param_2 + 9) == '\0') {
    uVar2 = 4;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
