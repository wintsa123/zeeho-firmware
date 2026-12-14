// 功能：实现 store_usb_speed：设置、写入或发送数据；调用 down、kstrtouint、kobject_uevent_env、gpio_set_first、gpio_set_master，使用字符串 "-- err port num %d "，根据条件分支处理，读写参数对象字段。
// 名称：store_usb_speed
// 地址：0x115c4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 store_usb_speed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint local_2c [2];

  iVar2 = *(int *)(param_1 + -0xc);
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar4 = iVar2 + -1;
  puVar3 = &usb_ic_reset_sem + iVar4 * 0xc;
  down(puVar3);
  uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar1 = kstrtouint(param_3,0,local_2c);
  if (iVar1 == 0) {
    if (vbus_ctrl_gpio_mode == 0) {
      kobject_uevent_env(memcpy + iVar4 * 0x160,2,&vbus_disable);
    }
    else {
      gpio_set_first(0x1a,1);
      gpio_set_master(0x1a,1);
      gpio_set_oe(0x1a,1);
      gpio_set_out(0x1a,0);
    }
    if (1 < iVar4) {
      printk("-- err port num %d\n",iVar4);
    }
    iVar1 = (iVar2 + 0x94) * 0x80;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) | 4;
    msleep(500);
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(iVar5 + 0x230) + 0x40) = local_2c[0] & 1;
    }
    if (1 < iVar4) {
      printk("-- err port num %d\n",iVar4);
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) & 0xfffffffb;
    if (vbus_ctrl_gpio_mode == 0) {
      kobject_uevent_env(memcpy + iVar4 * 0x160,2,&vbus_enable);
      up(puVar3);
      return param_4;
    }
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,1);
  }
  up(puVar3);
  return param_4;
}
