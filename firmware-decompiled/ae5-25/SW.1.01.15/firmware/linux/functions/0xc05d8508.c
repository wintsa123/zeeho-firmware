// 功能：功能未能确认；可见对 sp_udc_handle_ep0s、enable_irq 的调用。
// 名称：sp_udc_configure_work
// 地址：0xc05d8508
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_configure_work(void)

{
  byte bVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;

  iVar2 = _DAT_c084a710;
  if (_DAT_c084a710 != 0) {
    if (*(char *)(_DAT_c084a710 + 0x72a) != '\0') {
      iVar3 = _DAT_c084a710 + 0x3e0;
      (**(code **)(*(int *)(_DAT_c084a710 + 0x568) + 0x18))(iVar3);
      (**(code **)(*(int *)(iVar2 + 0x568) + 0x14))(iVar3);
      *(undefined1 *)(iVar2 + 0x72a) = 0;
      return;
    }
    if (*(char *)(_DAT_c084a710 + 0x728) != '\0') {
      sp_udc_handle_ep0s(_DAT_c084a710);
      *(undefined1 *)(iVar2 + 0x728) = 0;
      enable_irq(DAT_c0829bf4);
      return;
    }
    if (*(char *)(_DAT_c084a710 + 0x729) != '\0') {
      uRam00000034 = 0xff;
      bVar1 = DAT_c0829cda & 1;
      DAT_c0829cda = DAT_c0829cda | 1;
      (*_DAT_00000024)(&DAT_c0829ca8,8,DAT_c0829cda,_DAT_00000024,in_r3);
      *(undefined1 *)(iVar2 + 0x729) = 0;
      DAT_c0829cda = DAT_c0829cda & 0xfe | bVar1;
    }
  }
  return;
}
