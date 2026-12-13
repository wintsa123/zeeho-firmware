// 功能：功能未能确认；可见对 __fwnode_property_present 的调用。
// 名称：fwnode_property_present
// 地址：0xc0588414
// 组件：Linux
// 反编译器：Ghidra 12.2

void fwnode_property_present(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;

  iVar1 = __fwnode_property_present();
  if ((((iVar1 == 0) && (param_1 != 0)) && (param_1 < 0xfffff001)) &&
     ((uVar2 = *(uint *)(param_1 + 4), uVar2 != 0 && (uVar2 < 0xfffff001)))) {
    __fwnode_property_present(uVar2,param_2,extraout_r2,param_4);
    return;
  }
  return;
}
