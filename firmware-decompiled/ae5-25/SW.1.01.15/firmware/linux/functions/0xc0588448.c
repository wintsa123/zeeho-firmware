// 功能：通用 fwnode 字符串数组属性读取接口：按类型分派调用 __fwnode_property_read_string_array。
// 名称：fwnode_property_read_string_array
// 地址：0xc0588448
// 组件：Linux
// 反编译器：Ghidra 12.2

void fwnode_property_read_string_array
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = __fwnode_property_read_string_array();
  if ((((iVar1 == -0x16) && (param_1 != 0)) && (param_1 < 0xfffff001)) &&
     ((uVar2 = *(uint *)(param_1 + 4), uVar2 != 0 && (uVar2 < 0xfffff001)))) {
    __fwnode_property_read_string_array(uVar2,param_2,param_3,param_4);
    return;
  }
  return;
}
