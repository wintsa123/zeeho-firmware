// 功能：功能未能确认；USB 设备的添加路径（usb_add_config），调用 usb_ep_maxpacket_reset、usb_add_config_only、usb_ep_autoconfig_reset。
// 名称：usb_add_config
// 地址：0xc05cf45c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_add_config(undefined4 *param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_3 == (code *)0x0) {
    iVar1 = -0x16;
  }
  else {
    usb_ep_maxpacket_reset(*param_1);
    iVar1 = usb_add_config_only(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = (*param_3)(param_2);
      if (iVar1 < 0) {
        while (param_2 + 0x28 != *(int *)(param_2 + 0x28)) {
          piVar4 = *(int **)(param_2 + 0x28);
          iVar3 = *piVar4;
          piVar5 = (int *)piVar4[1];
          *(int **)(iVar3 + 4) = piVar5;
          *piVar5 = iVar3;
          pcVar2 = (code *)piVar4[-0xc];
          *piVar4 = 0x100;
          piVar4[1] = 0x200;
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)(param_2,piVar4 + -0x16,pcVar2,piVar4,param_4);
          }
        }
        piVar5 = *(int **)(param_2 + 0x24);
        iVar3 = *(int *)(param_2 + 0x20);
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        *(undefined4 *)(param_2 + 0x20) = 0x100;
        *(undefined4 *)(param_2 + 0x24) = 0x200;
        *(undefined4 *)(param_2 + 0x1c) = 0;
      }
      usb_ep_autoconfig_reset(*param_1);
    }
  }
  return iVar1;
}
