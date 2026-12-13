// 功能：功能未能确认；USB 设备的启动路径（usb_start_wait_urb），调用 __init_waitqueue_head、usb_submit_urb、usb_kill_urb。
// 名称：usb_start_wait_urb
// 地址：0xc05c1a70
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_start_wait_urb(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  int iStack_24;

  iVar6 = *(int *)(param_1 + 0x28);
  *(int *)(iVar6 + 700) = param_1;
  iVar7 = *(int *)(iVar6 + 0x34);
  uStack_30 = 0;
  __init_waitqueue_head(auStack_2c,"&x->wait",0xc084a0f8);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 **)(param_1 + 0x74) = &uStack_30;
  iVar1 = usb_submit_urb(param_1,0x2400000);
  if (iVar1 != 0) goto LAB_c05c1aee;
  if ((*(char *)(iVar7 + 0x140) != '\0') &&
     (*(int *)(iVar7 + 0x164) == *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc))) {
    *(int *)(iVar7 + 0x168) = param_1;
    pcVar5 = *(code **)(*(int *)(iVar7 + 0x9c) + 0xb4);
    if (pcVar5 != (code *)0x0) {
      uVar3 = (*pcVar5)(iVar7);
      if (*(int *)(*(int *)(iVar7 + 0x9c) + 0x60) == 0) {
        if ((uVar3 & 0x10001) != 1) {
          puVar4 = &DAT_c07720e4;
          goto LAB_c05c1b78;
        }
      }
      else if ((uVar3 & 3) != 1) {
        puVar4 = &DAT_c07720bc;
LAB_c05c1b78:
        printk(puVar4,uVar3);
        *(undefined4 *)(iVar7 + 0x168) = 0;
        iVar1 = -0x6b;
        usb_kill_urb(param_1);
        goto LAB_c05c1aee;
      }
    }
  }
  if (param_2 == 0) {
    iVar1 = wait_for_completion_timeout(&uStack_30);
    if (iVar1 != 0) goto LAB_c05c1ae0;
LAB_c05c1b36:
    usb_kill_urb(param_1);
    iVar1 = iStack_24;
    if (iStack_24 == -2) {
      iVar1 = -0x6e;
    }
  }
  else {
    uVar2 = __msecs_to_jiffies(param_2,0x7fffffff);
    iVar1 = wait_for_completion_timeout(&uStack_30,uVar2);
    if (iVar1 == 0) goto LAB_c05c1b36;
LAB_c05c1ae0:
    iVar1 = iStack_24;
    if (iStack_24 == -0x86) {
      printk(&DAT_c0772108);
      usb_kill_urb(param_1);
      iVar1 = -0x6b;
    }
  }
  if ((*(char *)(iVar7 + 0x140) != '\0') &&
     (*(int *)(iVar7 + 0x164) == *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc))) {
    *(undefined4 *)(iVar7 + 0x168) = 0;
  }
LAB_c05c1aee:
  *(undefined4 *)(iVar6 + 700) = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x58);
  }
  usb_free_urb(param_1);
  return iVar1;
}
