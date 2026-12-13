// 功能：功能未能确认；可见对 sdp_get_attribute_value_for_attribute_id、de_get_element_type 的调用。
// 名称：FUN_00061e84
// 地址：0x61e84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00061e84(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = sdp_get_attribute_value_for_attribute_id(param_1,0);
  if ((((iVar2 == 0) || (iVar3 = de_get_element_type(), iVar3 != 1)) ||
      (iVar3 = de_get_size_type(iVar2), iVar3 != 2)) ||
     (uVar4 = big_endian_read_32(iVar2,1), piVar1 = DAT_0015a344, uVar4 < 0x10000)) {
    return 0x74;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1[1] == uVar4) {
      return 0x71;
    }
  }
  iVar2 = btMalloc(0xc);
  if (iVar2 == 0) {
    return 0x57;
  }
  *(uint *)(iVar2 + 4) = uVar4;
  *(undefined4 *)(iVar2 + 8) = param_1;
  linked_list_add(&DAT_0015a344);
  return 0;
}
