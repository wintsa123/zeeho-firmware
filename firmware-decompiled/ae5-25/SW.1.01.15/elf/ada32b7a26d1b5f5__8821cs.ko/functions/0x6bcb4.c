// 功能：实现 _netdev_open：初始化、分配或创建对象并建立所需关联；调用 printk、s、ATOMIC_SET、rtw_hal_init、napi_disable，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，包含循环遍历。
// 名称：_netdev_open
// 地址：0x6bcb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _netdev_open(int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint in_cpsr;
  undefined8 uVar7;

  iVar6 = *(int *)(param_1 + 0x480);
  iVar4 = *(int *)(iVar6 + 0x14);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) , bup=%d\n",&_LC0,&_LC0,"_netdev_open",param_1,
           *(undefined4 *)(iVar6 + 0x46bc));
  }
  *(undefined1 *)(iVar6 + 0x47d4) = 1;
  if (*(int *)(iVar6 + 0x46bc) == 0) {
    ATOMIC_SET(*(int *)(iVar6 + 0x14) + 4,0);
    ATOMIC_SET(*(int *)(iVar6 + 0x14) + 8,0);
    uVar7 = rtw_hal_init(iVar6);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      *(undefined4 *)(iVar6 + 0x46bc) = 0;
      if (*(char *)(iVar6 + 0x3058) == '\x01') {
        napi_disable(iVar6 + 0x2fe8);
        *(undefined1 *)(iVar6 + 0x3058) = 0;
      }
      netif_carrier_off(param_1);
      netif_tx_stop_all_queues(param_1);
      if (rtw_drv_log_level < 4) {
        return 0xffffffff;
      }
      printk("%s%sRTW: -871x_drv - drv_open fail, bup=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(iVar6 + 0x46bc));
      return 0xffffffff;
    }
    if (3 < rtw_drv_log_level) {
      puVar2 = *(undefined1 **)(param_1 + 0x1d8);
      printk("%s%sRTW: MAC Address = %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,*puVar2,puVar2[1],
             puVar2[2],puVar2[3],puVar2[4],puVar2[5]);
      iVar3 = extraout_r1;
    }
    if (*(char *)(iVar6 + 0x3058) == '\0') {
      if ((*(uint *)(iVar6 + 0x2ff0) & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x6be94);
        (*pcVar1)();
      }
      disableIRQinterrupts();
      *(uint *)(iVar6 + 0x2ff0) = *(uint *)(iVar6 + 0x2ff0) & 0xfffffffe;
      iVar3 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                           ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                          (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
      disableIRQinterrupts();
      *(uint *)(iVar6 + 0x2ff0) = *(uint *)(iVar6 + 0x2ff0) & 0xfffffffb;
      *(undefined1 *)(iVar6 + 0x3058) = 1;
    }
    rtw_cfg80211_init_wdev_data(iVar6,iVar3);
    *(undefined4 *)(iVar6 + 0x46bc) = 1;
    *(undefined4 *)(iVar4 + 0xbd8) = 0;
  }
  *(undefined4 *)(iVar6 + 0x47d0) = 0;
  mod_timer(*(int *)(iVar6 + 0x14) + 0xcb8,jiffies + 200);
  mod_timer(iVar4 + 0xc08,jiffies + (uint)(*(int *)(iVar4 + 0xc28) * 100) / 1000,
            *(int *)(iVar4 + 0xc28) * 0x6666666c);
  if (*(int *)(param_1 + 0x22c) != 0) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      netif_tx_wake_queue(*(int *)(param_1 + 0x228) + iVar4);
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x78;
    } while (uVar5 < *(uint *)(param_1 + 0x22c));
  }
  netdev_br_init(param_1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: -871x_drv - drv_open, bup=%d\n",&_LC0,&_LC0,*(undefined4 *)(iVar6 + 0x46bc));
  }
  return 0;
}
