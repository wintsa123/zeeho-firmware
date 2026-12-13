// 功能：功能未能确认；USB 设备的释放路径（usb_hub_release_port），调用 find_port_owner。
// 名称：usb_hub_release_port
// 地址：0xc05b92f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hub_release_port(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piStack_c;

  iVar1 = find_port_owner(param_1,param_2,&piStack_c);
  if (iVar1 == 0) {
    if (*piStack_c == param_3) {
      *piStack_c = 0;
    }
    else {
      iVar1 = -2;
    }
  }
  return iVar1;
}
