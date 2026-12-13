// 功能：功能未能确认；可见对 disableIRQinterrupts、__aeabi_uidivmod 的调用。
// 名称：rx_submit
// 地址：0xc05e087c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rx_submit(int *param_1,int *param_2,undefined4 param_3)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  disableIRQinterrupts();
  iVar4 = *param_1;
  if ((iVar4 == 0) || (iVar3 = *(int *)(iVar4 + 0x74), iVar3 == 0)) {
    iVar4 = -0x6b;
  }
  else {
    iVar1 = *(int *)(param_1[1] + 0x150) + *(int *)(iVar4 + 0x7c) + 0x21 +
            (uint)*(ushort *)(iVar3 + 0x1a);
    __aeabi_uidivmod(iVar1);
    uVar2 = iVar1 - extraout_r1;
    if ((*(char *)(iVar4 + 0x80) != '\0') && (uVar2 < *(uint *)(iVar4 + 0x84))) {
      uVar2 = *(uint *)(iVar4 + 0x84);
    }
    iVar1 = __alloc_skb(uVar2 + 0x200,param_3,0,0xffffffff);
    if (iVar1 == 0) {
      iVar4 = -0xc;
      printk(&DAT_c0779798,param_1[1]);
      defer_kevent_constprop_0(param_1);
      printk(&DAT_c07797ac,param_1[1],0xfffffff4);
    }
    else {
      if (*(char *)((int)param_1 + 0x51) == '\0') {
        iVar4 = *(int *)(iVar1 + 0xa8) + 0x200;
        *(int *)(iVar1 + 0xa8) = iVar4;
        *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 0x200;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0xa8);
      }
      *param_2 = iVar4;
      param_2[1] = uVar2;
      param_2[8] = iVar1;
      param_2[7] = -0x3fa1f467;
      iVar4 = usb_ep_queue(iVar3,param_2,param_3);
      if (iVar4 == -0xc) {
        defer_kevent_constprop_0(param_1);
      }
      else if (iVar4 == 0) {
        return 0;
      }
      printk(&DAT_c07797ac,param_1[1],iVar4);
      __dev_kfree_skb_any(iVar1,1);
    }
    disableIRQinterrupts();
    iVar3 = param_1[5];
    *(int **)(iVar3 + 4) = param_2 + 9;
    param_2[9] = iVar3;
    param_2[10] = (int)(param_1 + 5);
    param_1[5] = (int)(param_2 + 9);
  }
  return iVar4;
}
