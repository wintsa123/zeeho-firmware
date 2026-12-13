// 功能：功能未能确认；可见对 xmlUnlinkNode、xmlFreeProp 的调用。
// 名称：xmlUnsetProp
// 地址：0x4cdfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetProp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 4) == 1 && param_2 != 0) &&
     (iVar1 = FUN_000474ec(param_1,param_2,0,0,param_4), iVar1 != 0)) {
    xmlUnlinkNode();
    xmlFreeProp(iVar1);
    return 0;
  }
  return 0xffffffff;
}
