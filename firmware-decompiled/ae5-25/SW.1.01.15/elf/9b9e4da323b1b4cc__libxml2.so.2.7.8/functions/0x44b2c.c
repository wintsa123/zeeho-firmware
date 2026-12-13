// 功能：功能未能确认；可见对 xmlUnlinkNode、xmlFreeProp 的调用。
// 名称：xmlUnsetProp
// 地址：0x44b2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetProp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00042df0(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    xmlUnlinkNode();
    xmlFreeProp(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
