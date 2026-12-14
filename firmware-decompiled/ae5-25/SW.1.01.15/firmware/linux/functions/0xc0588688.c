// 功能：解析设备 MAC 地址：按 mac-address、local-mac-address、address 顺序尝试读取，首个有效值返回。
// 名称：device_get_mac_address
// 地址：0xc0588688
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_get_mac_address(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = device_get_mac_addr(param_1,"mac-address",param_2,param_3);
  if ((iVar1 == 0) &&
     (iVar1 = device_get_mac_addr(param_1,"local-mac-address",param_2,param_3), iVar1 == 0)) {
    device_get_mac_addr(param_1,"address",param_2,param_3);
    return;
  }
  return;
}
