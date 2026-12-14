// 功能：IAP 端点完成回调：成功时关中断把请求挂回空闲链表并唤醒等待队列；错误时打印并 halt 端点，需要时重新提交接收请求。
// 名称：iap_complete
// 地址：0xc05dc298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_complete(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_2[0xb];
  printk(&DAT_c077851c,"iap_complete",*(byte *)(param_1 + 0x21) & 0x7f,param_2[0xc]);
  if (iVar5 == 0) {
    if (*(char *)(param_1 + 0x21) == '\x02') {
      disableIRQinterrupts();
      piVar4 = (int *)param_2[10];
      iVar5 = param_2[9];
      *(int **)(iVar5 + 4) = piVar4;
      *piVar4 = iVar5;
      puVar1 = _DAT_c084a834;
      param_2[9] = &DAT_c084a830;
      puVar2 = param_2 + 9;
      param_2[10] = _DAT_c084a834;
      _DAT_c084a834 = puVar2;
      *puVar1 = param_2 + 9;
      __wake_up(&DAT_c084a840,3,1,0);
      return;
    }
    uVar3 = (uint)DAT_c084a948;
    *(undefined4 *)(&DAT_c084a94c + uVar3 * 8) = 0;
    *(undefined4 *)(uVar3 * 8 + -0x3f7b56b0) = 0;
    goto LAB_c05dc2f4;
  }
  if (iVar5 < 1) {
    if (iVar5 == -0x6c) {
LAB_c05dc474:
      printk(&DAT_c0778544,*(undefined4 *)(param_1 + 4),iVar5,param_2[0xc],param_2[1]);
      if (*(char *)(param_1 + 0x21) == '\x02') {
        *(undefined4 *)(&DAT_c084a864 + (uint)DAT_c084a93c * 8) = 0xffffffff;
        param_2[0xc] = 0xffffffff;
        disableIRQinterrupts();
        piVar4 = (int *)param_2[10];
        iVar5 = param_2[9];
        *(int **)(iVar5 + 4) = piVar4;
        *piVar4 = iVar5;
        puVar1 = _DAT_c084a834;
        param_2[9] = &DAT_c084a830;
        puVar2 = param_2 + 9;
        param_2[10] = _DAT_c084a834;
        _DAT_c084a834 = puVar2;
        *puVar1 = param_2 + 9;
        DAT_c084a854 = 1;
        __wake_up(&DAT_c084a840,3,1,0);
        __wake_up(0xc084a848,3,1,0);
        printk(&DAT_c077855c,"iap_complete",0x158);
        return;
      }
      uVar3 = (uint)DAT_c084a948;
      *(undefined4 *)(&DAT_c084a94c + uVar3 * 8) = 0;
      *(undefined4 *)(uVar3 * 8 + -0x3f7b56b0) = 0;
LAB_c05dc2f4:
      kfree(*param_2);
      usb_ep_free_request(param_1,param_2);
      return;
    }
    if (iVar5 < -0x6b) {
      if (iVar5 == -0x79) goto LAB_c05dc34e;
    }
    else if (iVar5 + 0x68U < 2) goto LAB_c05dc474;
  }
  else if (iVar5 == 0xff) {
    uVar3 = (uint)DAT_c084a93c;
    param_2[0xc] = 0;
    *(undefined4 *)(&DAT_c084a864 + uVar3 * 8) = 0;
    param_2[0xb] = 0;
    DAT_c084a854 = 2;
    _DAT_c084a9c4 = 2;
    __wake_up(0xc084a848,3,1);
    printk(&DAT_c0778530);
    return;
  }
  printk(&DAT_c0778568,*(undefined4 *)(param_1 + 4),iVar5,param_2[0xc],param_2[1]);
LAB_c05dc34e:
  printk(&DAT_c0778588);
  iVar5 = usb_ep_queue(param_1,param_2,0x2080020);
  if (iVar5 == 0) {
    return;
  }
  printk(&DAT_c07785a4,*(undefined4 *)(param_1 + 4),param_2[1],iVar5);
  usb_ep_set_halt(param_1);
  return;
}
