// 功能：启用 iap。
// 名称：enable_iap
// 地址：0xc05e1aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int enable_iap(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;

  puVar2 = _DAT_c084a838;
  *_DAT_c084a838 = &DAT_c084a840;
  puVar4 = (undefined4 *)iap_alloc_ep_req(puVar2);
  _DAT_c084aa30 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
LAB_c05e1ba2:
    iVar5 = -0xc;
  }
  else {
    puVar4[7] = 0xc05dc299;
    puVar3 = _DAT_c084a9e0;
    disableIRQinterrupts();
    puVar1 = _DAT_c084a9e0 + 1;
    _DAT_c084a9e0 = puVar4 + 9;
    *puVar1 = puVar4 + 9;
    puVar4[9] = puVar3;
    puVar4[10] = &DAT_c084a9e0;
    iVar5 = usb_ep_queue(puVar2,puVar4,0x2080020);
    iVar8 = 0xf;
    if (iVar5 == 0) {
      do {
        puVar4 = (undefined4 *)iap_alloc_ep_req(puVar2);
        if (puVar4 == (undefined4 *)0x0) goto LAB_c05e1ba2;
        puVar4[7] = 0xc05dc299;
        puVar3 = _DAT_c084a9e0;
        disableIRQinterrupts();
        puVar1 = _DAT_c084a9e0 + 1;
        _DAT_c084a9e0 = puVar4 + 9;
        *puVar1 = puVar4 + 9;
        puVar4[9] = puVar3;
        puVar4[10] = &DAT_c084a9e0;
        iVar5 = usb_ep_queue(puVar2,puVar4,0x2080020);
        if (iVar5 != 0) {
          if (puVar2 == (undefined4 *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0xb;
          }
          uVar6 = 0;
          if (puVar2[9] != 0) {
            uVar6 = 0xb;
          }
          printk(&DAT_c0779c70,puVar2[1],iVar5,uVar7,uVar6);
          kfree(*puVar4);
          usb_ep_free_request(puVar2,puVar4);
          goto LAB_c05e1b90;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      goto LAB_c05e1b60;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xb;
    }
    if (puVar2[9] == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xb;
    }
    printk(&DAT_c0779c70,puVar2[1],iVar5,uVar7,uVar6);
    kfree(*puVar4);
    usb_ep_free_request(puVar2,puVar4);
LAB_c05e1b90:
    if (-1 < iVar5) goto LAB_c05e1b60;
  }
  usb_ep_disable(_DAT_c084a838);
  *_DAT_c084a838 = 0;
LAB_c05e1b60:
  printk(&DAT_c0779c8c);
  return iVar5;
}
