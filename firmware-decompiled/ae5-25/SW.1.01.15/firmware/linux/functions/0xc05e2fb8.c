// 功能：解绑 EAP/EAN 接口：统计并清理事件链表，usb_ep_dequeue 取消挂起请求，释放缓冲与 usb_request，最后注销字符设备并调用 ean_unbind_config。
// 名称：eap_function_unbind_config
// 地址：0xc05e2fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2fe6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void eap_function_unbind_config(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;

  printk(&DAT_c0777c64,"eap_function_unbind_config",0x54);
  printk(&DAT_c07638f4,"iap_ean_unbind");
  disableIRQinterrupts();
  iVar1 = 0;
  for (piVar4 = _DAT_c084a830; piVar4 != (int *)&DAT_c084a830; piVar4 = (int *)*piVar4) {
    iVar1 = iVar1 + 1;
  }
  iVar3 = 0;
  for (puVar5 = _DAT_c084a9e0; puVar5 != (undefined4 *)&DAT_c084a9e0; puVar5 = (undefined4 *)*puVar5
      ) {
    iVar3 = iVar3 + 1;
  }
  printk(&DAT_c0779f00,iVar1,iVar3);
  if (_DAT_c084a9e0 != (undefined4 *)&DAT_c084a9e0) {
    do {
      iVar1 = usb_ep_dequeue(_DAT_c084a838,_DAT_c084a9e0 + -9);
      if (iVar1 != 0) {
        printk(&DAT_c0779f18);
      }
    } while (_DAT_c084a9e0 != (undefined4 *)&DAT_c084a9e0);
  }
  if (_DAT_c084a830 != (int *)&DAT_c084a830) {
    do {
      piVar4 = _DAT_c084a830;
      piVar6 = _DAT_c084a830 + -9;
      iVar1 = *_DAT_c084a830;
      piVar2 = (int *)_DAT_c084a830[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar4 = 0x100;
      piVar4[1] = 0x200;
      printk(&DAT_c077a31c,0x1f6,piVar4[-9]);
      kfree(piVar4[-9]);
      usb_ep_free_request(_DAT_c084a838,piVar6);
    } while (_DAT_c084a830 != (int *)&DAT_c084a830);
  }
  iap_ean_exit();
  ean_unbind_config();
  return;
}
