// 功能：实现 proc_get_sreset：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: self_dect_tx_cnt:%llu "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sreset
// 地址：0x2029a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sreset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar4 = *(int *)(iVar1 + 0x44f0);
  if (*(char *)(iVar4 + 0xa386) == '\x01') {
    iVar1 = *(int *)(iVar1 + 0x14);
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: self_dect_tx_cnt:%llu\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0xa35c),
               *(undefined4 *)(iVar4 + 0xa358),*(undefined4 *)(iVar4 + 0xa35c));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: self_dect_rx_cnt:%llu\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0xa364),
                 *(undefined4 *)(iVar4 + 0xa360),*(undefined4 *)(iVar4 + 0xa364));
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: self_dect_fw_cnt:%llu\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0xa36c),
                   *(undefined4 *)(iVar4 + 0xa368),*(undefined4 *)(iVar4 + 0xa36c));
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: tx_dma_status_cnt:%llu\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0xa374)
                     ,*(undefined4 *)(iVar4 + 0xa370),*(undefined4 *)(iVar4 + 0xa374));
              if (rtw_drv_log_level != 0) {
                uVar2 = *(undefined4 *)(iVar4 + 0xa378);
                uVar3 = *(undefined4 *)(iVar4 + 0xa37c);
                printk("%s%sRTW: rx_dma_status_cnt:%llu\n",&_LC1,&_LC1,uVar3,uVar2,uVar3);
                if ((rtw_drv_log_level != 0) &&
                   (printk("%s%sRTW: self_dect_case:%d\n",&_LC1,&_LC1,
                           *(undefined1 *)(iVar4 + 0xa382),uVar2,uVar3), rtw_drv_log_level != 0)) {
                  printk("%s%sRTW: dbg_sreset_cnt:%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x80),
                         uVar2,uVar3);
                }
              }
            }
          }
        }
      }
    }
    else {
      seq_printf(param_1,"self_dect_tx_cnt:%llu\n",*(undefined4 *)(iVar4 + 0xa358),
                 *(undefined4 *)(iVar4 + 0xa35c));
      seq_printf(param_1,"self_dect_rx_cnt:%llu\n",*(undefined4 *)(iVar4 + 0xa360),
                 *(undefined4 *)(iVar4 + 0xa364));
      seq_printf(param_1,"self_dect_fw_cnt:%llu\n",*(undefined4 *)(iVar4 + 0xa368),
                 *(undefined4 *)(iVar4 + 0xa36c));
      seq_printf(param_1,"tx_dma_status_cnt:%llu\n",*(undefined4 *)(iVar4 + 0xa370),
                 *(undefined4 *)(iVar4 + 0xa374));
      seq_printf(param_1,"rx_dma_status_cnt:%llu\n",*(undefined4 *)(iVar4 + 0xa378),
                 *(undefined4 *)(iVar4 + 0xa37c));
      seq_printf(param_1,"self_dect_case:%d\n",*(undefined1 *)(iVar4 + 0xa382));
      seq_printf(param_1,"dbg_sreset_cnt:%d\n",*(undefined4 *)(iVar1 + 0x80));
    }
  }
  return 0;
}
