// 功能：功能未能确认；USB 设备的复位路径（usb_stor_reset_common.constprop.0），调用 usb_stor_control_msg、init_wait_entry、prepare_to_wait_event。
// 名称：usb_stor_reset_common.constprop.0
// 地址：0xc05cd1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_stor_reset_common_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined1 auStack_2c [24];

  if (-1 < (int)(*(uint *)(param_1 + 0x1c) << 0x1c)) {
    uVar1 = usb_stor_control_msg
                      (param_1,*(undefined4 *)(param_1 + 0x28),param_2,0x21,
                       (*(uint *)(param_1 + 0x1c) & 0xf) >> 3,param_3,param_4,param_5,500);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = (*(uint *)(param_1 + 0x1c) & 0xf) >> 3;
    if (-1 < (int)(*(uint *)(param_1 + 0x1c) << 0x1c)) {
      init_wait_entry(auStack_2c,uVar1);
      iVar5 = param_1 + 0xd0;
      iVar4 = 600;
      iVar3 = prepare_to_wait_event(iVar5,auStack_2c,1);
      uVar2 = (*(uint *)(param_1 + 0x1c) & 0xf) >> 3;
      do {
        if (uVar2 != 0 || uVar1 != 0) break;
        if (iVar3 != 0) goto LAB_c05cd1f4;
        iVar4 = schedule_timeout(iVar4);
        iVar3 = prepare_to_wait_event(iVar5,auStack_2c,1);
        uVar2 = (*(uint *)(param_1 + 0x1c) & 0xf) >> 3;
        uVar1 = (uint)(iVar4 == 0);
      } while ((uVar2 & uVar1) == 0);
      finish_wait(iVar5,auStack_2c);
    }
LAB_c05cd1f4:
    cVar6 = (*(uint *)(param_1 + 0x1c) & 0x10) != 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x1c) << 0x1c)) {
      uVar1 = usb_stor_clear_halt(param_1,*(undefined4 *)(param_1 + 0x24));
      uVar2 = usb_stor_clear_halt(param_1,*(undefined4 *)(param_1 + 0x20));
      if (cVar6 == '\0') {
        return uVar2;
      }
      return uVar1 & (int)uVar1 >> 0x20;
    }
  }
  return 0xfffffffb;
}
