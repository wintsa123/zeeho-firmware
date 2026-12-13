// 功能：功能未能确认；可见对 fwnode_property_read_string_array、__kmalloc 的调用。
// 名称：fwnode_property_match_string
// 地址：0xc0588490
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fwnode_property_match_string
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = fwnode_property_read_string_array(param_1,param_2,0,0,param_4);
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    if (uVar1 == 0) {
      uVar3 = 0xffffffc3;
    }
    else {
      if ((uVar1 >> 0x1e != 0) || (iVar2 = __kmalloc(uVar1 << 2,0x24080c0), iVar2 == 0)) {
        return 0xfffffff4;
      }
      uVar3 = fwnode_property_read_string_array(param_1,param_2,iVar2,uVar1,param_4);
      if ((-1 < (int)uVar3) && (uVar3 = match_string(iVar2,uVar1,param_3), (int)uVar3 < 0)) {
        uVar3 = 0xffffffc3;
      }
      kfree(iVar2);
    }
  }
  return uVar3;
}
