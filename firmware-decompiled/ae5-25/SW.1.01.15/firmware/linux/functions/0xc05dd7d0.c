// 功能：功能未能确认；可见对 printk、device_destroy 的调用。
// 名称：hidg_dev_handle
// 地址：0xc05dd7d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dd818) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidg_dev_handle(void)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;

  piVar1 = _DAT_c084a8f4;
  if (_DAT_c084a8f4 == (int *)0x0) {
    pcVar4 = "hidg_dev_handle";
    puVar3 = &DAT_c0778a6c;
LAB_c05dd89a:
    printk(puVar3,pcVar4);
    return;
  }
  if (((int *)_DAT_c084a8f4[0x14] == (int *)0x0) || (*(int *)_DAT_c084a8f4[0x14] == 0)) {
    if (_DAT_c084a8f4[0x13] == 0) {
      printk(&DAT_c0778b0c);
      return;
    }
    printk(&DAT_c0778af0,"hid_unkown");
    device_destroy(piVar1[0x13],piVar1[1] | *piVar1 << 0x14);
  }
  else {
    uVar2 = __class_create(0,"apple_hid",&DAT_c084a9e8);
    piVar1[0x13] = uVar2;
    if (0xfffff000 < uVar2) {
      printk(&DAT_c0778a8c,uVar2);
      goto LAB_c05dd842;
    }
    uVar2 = device_create(uVar2,0,piVar1[1] | *piVar1 << 0x14,0,"%s","hid_unkown");
    if (uVar2 < 0xfffff001) {
      pcVar4 = "hid_unkown";
      puVar3 = &DAT_c0778ad4;
      goto LAB_c05dd89a;
    }
    printk(&DAT_c0778ab0,uVar2);
  }
  class_destroy(piVar1[0x13]);
LAB_c05dd842:
  piVar1[0x13] = 0;
  return;
}
