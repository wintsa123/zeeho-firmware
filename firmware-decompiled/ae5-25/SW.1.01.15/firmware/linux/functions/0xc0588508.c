// 功能：功能未能确认；可见对 __fwnode_property_read_string 的调用。
// 名称：fwnode_property_read_string
// 地址：0xc0588508
// 组件：Linux
// 反编译器：Ghidra 12.2

void fwnode_property_read_string(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = __fwnode_property_read_string();
  if ((((iVar1 == -0x16) && (param_1 != 0)) && (param_1 < 0xfffff001)) &&
     ((uVar2 = *(uint *)(param_1 + 4), uVar2 != 0 && (uVar2 < 0xfffff001)))) {
    __fwnode_property_read_string(uVar2,param_2,param_3);
    return;
  }
  return;
}
