// 功能：功能未能确认；GPIO 引脚的设置路径（gpio_set_oe），调用 gpio_check_first。
// 名称：gpio_set_oe
// 地址：0xc0548c88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_set_oe(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  if (0x6f < param_1) {
    return 0xffffffea;
  }
  uVar3 = param_1 & 0xf;
  iVar1 = gpio_check_first();
  if (iVar1 != -0x16) {
    disableIRQinterrupts();
    iVar1 = ((param_1 >> 4) + 0xc0) * 4;
    DataSynchronizationBarrier(0xf);
    if ((1 << uVar3 & *(uint *)(_DAT_c0848138 + iVar1)) != 0) {
      disableIRQinterrupts();
      if (param_2 == 0) {
        DataSynchronizationBarrier(0xe);
        *(int *)(_DAT_c0848138 + iVar1 + 0x20) = 0x10000 << uVar3;
      }
      else {
        DataSynchronizationBarrier(0xe);
        *(int *)(_DAT_c0848138 + iVar1 + 0x20) = 0x10001 << uVar3;
      }
      if (_DAT_c084813c == 0) {
        return 0;
      }
      puVar2 = (undefined4 *)(_DAT_c0848138 + iVar1 + 0x20);
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c0762e50,"gpio_set_oe",puVar2,*puVar2,1 << uVar3);
      return 0;
    }
  }
  return 0xffffffea;
}
