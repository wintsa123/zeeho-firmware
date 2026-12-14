// 功能：关闭 gserial tty 端口：按打开计数递减，最后一个关闭时置关闭标志、等待端口 I/O 完成、释放发送缓冲并唤醒等 待者。
// 名称：gs_close
// 地址：0xc05db39c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_close(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_34 [24];

  iVar5 = *(int *)(param_1 + 0x168);
  disableIRQinterrupts();
  iVar4 = *(int *)(iVar5 + 0x5c);
  if (iVar4 != 1) {
    if (iVar4 == 0) {
      warn_slowpath_null("drivers/usb/gadget/function/u_serial.c",0x35e);
      enableIRQinterrupts();
      return;
    }
    *(int *)(iVar5 + 0x5c) = iVar4 + -1;
    goto LAB_c05db3b4;
  }
  printk(&DAT_c07780a8,*(undefined1 *)(iVar5 + 0xad),param_1,param_2);
  *(undefined1 *)(iVar5 + 0xac) = 1;
  *(undefined4 *)(iVar5 + 0x5c) = 0;
  if (*(int *)(iVar5 + 0xa8) == 0) {
LAB_c05db468:
    kfree(*(undefined4 *)(iVar5 + 0xf4));
    *(undefined4 *)(iVar5 + 0xf4) = 0;
  }
  else {
    pcVar3 = *(code **)(*(int *)(iVar5 + 0xa8) + 0x84);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    iVar4 = *(int *)(iVar5 + 0xfc);
    __aeabi_uidivmod((iVar4 + *(int *)(iVar5 + 0xf0)) - *(int *)(iVar5 + 0xf8));
    if (extraout_r1 != 0) {
      enableIRQinterrupts();
      disableIRQinterrupts();
      if (*(int *)(iVar5 + 0xa8) == 0) {
        bVar2 = true;
      }
      else {
        __aeabi_uidivmod((*(int *)(iVar5 + 0xfc) + *(int *)(iVar5 + 0xf0)) - *(int *)(iVar5 + 0xf8))
        ;
        bVar2 = extraout_r1_00 == 0;
      }
      enableIRQinterrupts();
      if (!bVar2) {
        init_wait_entry(auStack_34);
        iVar4 = 0x5dc;
        while( true ) {
          iVar1 = prepare_to_wait_event(iVar5 + 0x100,auStack_34,1);
          disableIRQinterrupts();
          if (*(int *)(iVar5 + 0xa8) == 0) {
            bVar2 = true;
          }
          else {
            __aeabi_uidivmod((*(int *)(iVar5 + 0xfc) + *(int *)(iVar5 + 0xf0)) -
                             *(int *)(iVar5 + 0xf8));
            bVar2 = extraout_r1_01 == 0;
          }
          enableIRQinterrupts();
          if ((iVar4 == 0) || (bVar2)) break;
          if (iVar1 != 0) goto LAB_c05db460;
          iVar4 = schedule_timeout(iVar4);
        }
        finish_wait(iVar5 + 0x100,auStack_34);
      }
LAB_c05db460:
      disableIRQinterrupts();
      if (*(int *)(iVar5 + 0xa8) == 0) goto LAB_c05db468;
      iVar4 = *(int *)(iVar5 + 0xfc);
    }
    *(int *)(iVar5 + 0xf8) = iVar4;
  }
  *(undefined4 *)(iVar5 + 0x4c) = 0;
  *(undefined1 *)(iVar5 + 0xac) = 0;
  printk(&DAT_c07780cc,*(undefined1 *)(iVar5 + 0xad),param_1,param_2);
  __wake_up(iVar5 + 0x10c,3,1,0);
LAB_c05db3b4:
  enableIRQinterrupts();
  return;
}
