// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_ltm），调用 usb_control_msg。
// 名称：usb_disable_ltm
// 地址：0xc05b9cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_disable_ltm(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((((((*(uint *)(*(int *)(param_1[0xd] + 0x34) + 0x1c) < 5) ||
         (iVar2 = *(int *)(*(int *)(param_1[0xd] + 0x34) + 0x1bc), iVar2 == 0)) ||
        (iVar2 = *(int *)(iVar2 + 8), iVar2 == 0)) ||
       (((*(byte *)(iVar2 + 3) & 2) == 0 || ((uint)param_1[7] < 5)))) ||
      ((param_1[0x6f] == 0 ||
       ((iVar2 = *(int *)(param_1[0x6f] + 8), iVar2 == 0 || ((*(byte *)(iVar2 + 3) & 2) == 0))))))
     || (param_1[0x71] == 0)) {
    return 0;
  }
  uVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,0,0x32,0,0,0,5000);
  return uVar1;
}
