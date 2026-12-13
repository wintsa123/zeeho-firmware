// 功能：功能未能确认；USB 设备的启用路径（usb_enable_ltm），调用 usb_control_msg。
// 名称：usb_enable_ltm
// 地址：0xc05b9d58
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_enable_ltm(int *param_1)

{
  int iVar1;

  if ((((((*(uint *)(*(int *)(param_1[0xd] + 0x34) + 0x1c) < 5) ||
         (iVar1 = *(int *)(*(int *)(param_1[0xd] + 0x34) + 0x1bc), iVar1 == 0)) ||
        (iVar1 = *(int *)(iVar1 + 8), iVar1 == 0)) ||
       ((-1 < (int)((uint)*(byte *)(iVar1 + 3) << 0x1e) || ((uint)param_1[7] < 5)))) ||
      ((param_1[0x6f] == 0 ||
       ((iVar1 = *(int *)(param_1[0x6f] + 8), iVar1 == 0 ||
        (-1 < (int)((uint)*(byte *)(iVar1 + 3) << 0x1e))))))) || (param_1[0x71] == 0)) {
    return;
  }
  usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,0,0x32,0,0,0,5000);
  return;
}
