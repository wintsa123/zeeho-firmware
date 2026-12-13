// 功能：功能未能确认；实时时钟的添加路径（rtc_dev_add_device），调用 cdev_add、dev_warn。
// 名称：rtc_dev_add_device
// 地址：0xc05eae14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtc_dev_add_device(int param_1)

{
  int iVar1;

  iVar1 = cdev_add(param_1 + 0x164,*(undefined4 *)(param_1 + 0x100),1);
  if (iVar1 == 0) {
    return;
  }
  dev_warn(param_1,"%s: failed to add char device %d:%d\n",param_1 + 0x140,_DAT_c084ab08 >> 0x14,
           *(undefined4 *)(param_1 + 0x13c));
  return;
}
