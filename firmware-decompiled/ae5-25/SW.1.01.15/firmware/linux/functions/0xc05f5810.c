// 功能：在互斥锁下申请硬件加速设备并管理模块供电。
// 名称：sp_crypto_alloc_dev
// 地址：0xc05f5810
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * sp_crypto_alloc_dev(int param_1)

{
  int iVar1;

  mutex_lock(0xc084b008);
  if ((_DAT_c084b01c + _DAT_c084b014 + _DAT_c084b018 == 0) &&
     (iVar1 = sp_power_cfg(8,1), iVar1 != 0)) {
    printk(&DAT_c077cdc4);
  }
  if (param_1 == 0x20180428) {
    _DAT_c084b014 = _DAT_c084b014 + 1;
  }
  else if (param_1 == 0x20180429) {
    _DAT_c084b018 = _DAT_c084b018 + 1;
  }
  else {
    _DAT_c084b01c = _DAT_c084b01c + 1;
  }
  mutex_unlock(0xc084b008);
  return &DAT_c084afc0;
}
