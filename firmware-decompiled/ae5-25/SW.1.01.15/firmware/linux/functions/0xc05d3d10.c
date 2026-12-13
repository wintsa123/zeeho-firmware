// 功能：功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_set_halt
// 地址：0xc05d3d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d3d6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_set_halt(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  if ((param_1 == 0) ||
     ((*(int *)(param_1 + -4) == 0 && (*(undefined **)(param_1 + 4) != &DAT_c06f2048)))) {
    printk(&DAT_c0776278,"sp_udc_set_halt");
    return 0xffffffea;
  }
  bVar1 = *(byte *)(param_1 + 0x30) & 0x7f;
  printk(&DAT_c07762a0,bVar1,param_2);
  uVar2 = (uint)(byte)(bVar1 - 1);
  if (10 < uVar2) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(&DAT_c06f205c + uVar2 * 4);
  if ((param_2 == 0) && (uVar2 != 0)) {
    uVar2 = uVar2 << 0x10;
  }
  printk(&DAT_c07762c0,uVar2);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x104) = uVar2 | *(uint *)(_DAT_c084a708 + 0x104);
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe | param_2 != 0;
  return 0;
}
