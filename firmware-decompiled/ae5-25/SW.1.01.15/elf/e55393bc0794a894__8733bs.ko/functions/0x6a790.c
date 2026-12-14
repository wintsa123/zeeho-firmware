// 功能：实现 ips_netdrv_open：初始化、分配或创建对象并建立所需关联；调用 printk、ATOMIC_SET、rtw_hal_init、mod_timer，使用字符串 "%s%sRTW: ===> %s......... "，根据条件分支处理，读写参数对象字段。
// 名称：ips_netdrv_open
// 地址：0x6a790
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ips_netdrv_open(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x4768) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ===> %s.........\n",&_LC0,&_LC0,"ips_netdrv_open");
  }
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 8,0);
  iVar1 = rtw_hal_init(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: -ips_netdrv_open - drv_open failure, bup=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x4654));
      uVar2 = 0;
    }
  }
  else {
    mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies + 200);
    uVar2 = 1;
  }
  return uVar2;
}
