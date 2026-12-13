// 功能：功能未能确认；可见对 ioremap、msleep 的调用。
// 名称：sp_dram_thread
// 地址：0xc04154e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_dram_thread(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  _DAT_c083629c = (uint *)ioremap(0x9c107064,4);
  _DAT_c08362a0 = (uint *)ioremap(0x9c107060,4);
  do {
    while (msleep(300000), puVar1 = _DAT_c083629c, 0xc < (uRamf0800198 & 0x1f)) {
      DataSynchronizationBarrier(0xf);
      if ((*_DAT_c083629c & 0xff0000) == 0x440000) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *_DAT_c083629c = *_DAT_c083629c & 0xff00ffff | 0x220000;
        DataSynchronizationBarrier(0xf);
        printk(&DAT_c074a6fc,*puVar1);
LAB_c0415578:
        uVar3 = *_DAT_c08362a0;
        DataSynchronizationBarrier(0xf);
        printk(&DAT_c074a77c,uVar3);
        puVar1 = _DAT_c08362a0;
        if ((uVar3 & 2) == 0) {
          uVar2 = 2;
        }
        else {
          uVar2 = 0;
        }
        DataSynchronizationBarrier(0xe);
        *_DAT_c08362a0 = uVar2 | uVar3 & 0xfffffffd;
        DataSynchronizationBarrier(0xf);
        printk(&DAT_c074a79c,*puVar1);
      }
    }
    DataSynchronizationBarrier(0xf);
    if ((*_DAT_c083629c & 0xff0000) == 0x220000) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *_DAT_c083629c = *_DAT_c083629c & 0xff00ffff | 0x440000;
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c074a728,*puVar1);
      goto LAB_c0415578;
    }
    DataSynchronizationBarrier(0xf);
    if (((*_DAT_c083629c & 0xff0000) != 0x440000) &&
       (DataSynchronizationBarrier(0xf), (*_DAT_c083629c & 0xff0000) != 0x220000)) {
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c074a754,*_DAT_c083629c);
      return 0;
    }
  } while( true );
}
