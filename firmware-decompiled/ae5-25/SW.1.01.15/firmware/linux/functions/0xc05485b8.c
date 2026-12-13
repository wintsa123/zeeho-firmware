// 功能：功能未能确认；GPIO 引脚的设置路径（gpio_set_first），调用 sp_tset_lock、sp_tset_unlock。
// 名称：gpio_set_first
// 地址：0xc05485b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_set_first(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  if (0x7f < param_1) {
    return 0xffffffea;
  }
  uVar5 = param_1 >> 5;
  disableIRQinterrupts();
  uVar1 = sp_tset_lock(0);
  uVar4 = 1 << (param_1 & 0x1f);
  if (param_2 == 0) {
    iVar2 = (uVar5 + 0xcb9) * 4;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c0848138 + iVar2) = *(uint *)(_DAT_c0848138 + iVar2) & ~uVar4;
  }
  else {
    iVar2 = (uVar5 + 0xcb9) * 4;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c0848138 + iVar2) = *(uint *)(_DAT_c0848138 + iVar2) | uVar4;
  }
  sp_tset_unlock(0,uVar1);
  if (_DAT_c084813c != 0) {
    puVar3 = (undefined4 *)(_DAT_c0848138 + (uVar5 + 0xcb9) * 4);
    DataSynchronizationBarrier(0xf);
    printk(&DAT_c0762b7c,"gpio_set_first",puVar3,*puVar3,uVar4);
  }
  return 0;
}
