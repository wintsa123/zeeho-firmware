// 功能：IAP/EAN 复合设备端点完成回调：成功时把请求链回空闲链表并唤醒复合设备队列，失败时打印并停止端点或重排队请求。
// 名称：iap_ean_complete
// 地址：0xc05dc4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_ean_complete(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  iVar6 = param_2[0xb];
  printk(&DAT_c07785cc,"iap_ean_complete",*(undefined1 *)(param_1 + 0x21),param_2[0xc]);
  if (iVar6 == 0) {
    if (*(char *)(param_1 + 0x21) == '\x02') {
      disableIRQinterrupts();
      piVar5 = (int *)param_2[10];
      iVar6 = param_2[9];
      *(int **)(iVar6 + 4) = piVar5;
      *piVar5 = iVar6;
      puVar1 = _DAT_c084a834;
      param_2[9] = &DAT_c084a830;
      puVar2 = param_2 + 9;
      param_2[10] = _DAT_c084a834;
      _DAT_c084a834 = puVar2;
      *puVar1 = param_2 + 9;
      __wake_up(0xc084a810,3,1,0);
      return;
    }
    uVar3 = *param_2;
    uVar4 = (uint)DAT_c084a948;
    *(undefined4 *)(&DAT_c084a9c8 + uVar4 * 8) = 0;
    *(undefined4 *)(uVar4 * 8 + -0x3f7b5634) = 0;
    goto LAB_c05dc542;
  }
  if (iVar6 < 1) {
    if (iVar6 == -0x6c) {
LAB_c05dc6c2:
      printk(&DAT_c07785f4,*(undefined4 *)(param_1 + 4),iVar6,param_2[0xc],param_2[1]);
      if (*(char *)(param_1 + 0x21) == '\x02') {
        param_2[0xc] = 0xffffffff;
        *(undefined4 *)(&DAT_c084a8dc + (uint)DAT_c084a93c * 8) = 0xffffffff;
        disableIRQinterrupts();
        piVar5 = (int *)param_2[10];
        iVar6 = param_2[9];
        *(int **)(iVar6 + 4) = piVar5;
        *piVar5 = iVar6;
        puVar1 = _DAT_c084a834;
        param_2[9] = &DAT_c084a830;
        puVar2 = param_2 + 9;
        param_2[10] = _DAT_c084a834;
        _DAT_c084a834 = puVar2;
        *puVar1 = param_2 + 9;
        DAT_c084a824 = 1;
        __wake_up(0xc084a810,3,1,0);
        __wake_up(0xc084a818,3,1,0);
        printk(&DAT_c077860c,"iap_ean_complete",0x16d);
        return;
      }
      uVar3 = *param_2;
      uVar4 = (uint)DAT_c084a948;
      *(undefined4 *)(&DAT_c084a9c8 + uVar4 * 8) = 0;
      *(undefined4 *)(uVar4 * 8 + -0x3f7b5634) = 0;
LAB_c05dc542:
      kfree(uVar3);
      usb_ep_free_request(param_1,param_2);
      return;
    }
    if (iVar6 < -0x6b) {
      if (iVar6 == -0x79) goto LAB_c05dc598;
    }
    else if (iVar6 + 0x68U < 2) goto LAB_c05dc6c2;
  }
  else if (iVar6 == 0xff) {
    uVar4 = (uint)DAT_c084a93c;
    param_2[0xc] = 0;
    DAT_c084a824 = 2;
    param_2[0xb] = 0;
    *(undefined4 *)(&DAT_c084a8dc + uVar4 * 8) = 0;
    __wake_up(0xc084a818,3,1);
    printk(&DAT_c07785e0);
    return;
  }
  printk(&DAT_c0778618,*(undefined4 *)(param_1 + 4),iVar6,param_2[0xc],param_2[1]);
LAB_c05dc598:
  printk(&DAT_c0778638);
  iVar6 = usb_ep_queue(param_1,param_2,0x2080020);
  if (iVar6 == 0) {
    return;
  }
  printk(&DAT_c0778654,*(undefined4 *)(param_1 + 4),param_2[1],iVar6);
  usb_ep_set_halt(param_1);
  return;
}
