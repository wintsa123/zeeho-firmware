// 功能：注销 MTD 设备：持锁从 idr 查找并移除设备，注销 device、释放模块引用与相关资源并记录状态。
// 名称：del_mtd_device
// 地址：0xc05a8bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 del_mtd_device(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;

  mutex_lock(&DAT_c0822c98);
  if ((_DAT_c0849ae0 == (uint *)0x0) || ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != *_DAT_c0849ae0)
     ) {
    uVar2 = idr_find_slowpath(&DAT_c0849ae0);
  }
  else {
    uVar2 = _DAT_c0849ae0[(*(uint *)(param_1 + 0x3c) & 0xff) + 2];
  }
  puVar1 = DAT_c0822ca4;
  if (param_1 == uVar2) {
    for (; (undefined4 **)puVar1 != &DAT_c0822ca4; puVar1 = (undefined4 *)*puVar1) {
      (*(code *)puVar1[-1])(param_1);
    }
    if (*(int *)(param_1 + 0x230) == 0) {
      device_unregister(param_1 + 0xf8);
      idr_remove(&DAT_c0849ae0,*(undefined4 *)(param_1 + 0x3c));
      module_put(0);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff0;
      printk(&DAT_c076dd30,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x38),
             *(int *)(param_1 + 0x230));
    }
  }
  else {
    uVar3 = 0xffffffed;
  }
  mutex_unlock(&DAT_c0822c98);
  return uVar3;
}
