// 功能：功能未能确认；可见对 fwnode_property_read_u8_array 的调用。
// 名称：device_get_mac_addr
// 地址：0xc0588650
// 组件：Linux
// 反编译器：Ghidra 12.2

int * device_get_mac_addr(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = fwnode_property_read_u8_array(*(undefined4 *)(param_1 + 0xfc));
  piVar2 = (int *)0x0;
  if (iVar1 == 0 && param_4 == 6) {
    if (*param_3 << 0x1f < 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_3;
      if (*param_3 == 0 && (short)param_3[1] == 0) {
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}
