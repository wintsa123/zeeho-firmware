// 功能：功能未能确认；可见对 xmlUnlinkNode、xmlFreeProp 的调用。
// 名称：xmlUnsetNsProp
// 地址：0x4ce3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetNsProp(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
  }
  if (((param_1 == 0) || (*(int *)(param_1 + 4) != 1 || param_3 == 0)) ||
     (iVar1 = FUN_000474ec(param_1,param_3,uVar2,0,param_4), iVar1 == 0)) {
    return 0xffffffff;
  }
  xmlUnlinkNode();
  xmlFreeProp(iVar1);
  return 0;
}
