// 功能：实现 dump_regsty_rx_ampdu_size_limit：检查条件或比较数据并返回判断结果；调用 printk、seq_printf，使用字符串 "%s%sRTW: %-3s %-3s %-3s %-3s %-4s "，根据条件分支处理，包含循环遍历。
// 名称：dump_regsty_rx_ampdu_size_limit
// 地址：0x1da8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_regsty_rx_ampdu_size_limit(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0xf8);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-3s %-3s %-3s %-3s %-4s\n",&_LC1,&_LC1,&_LC1,&_LC579,&_LC578,&_LC577,&_LC576
            );
    }
  }
  else {
    seq_printf(param_1,"%-3s %-3s %-3s %-3s %-4s\n",&_LC1,&_LC579,&_LC578,&_LC577,&_LC576);
  }
  puVar2 = (undefined1 *)(iVar1 + 0x2e6b);
  iVar1 = 1;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %dSS %3u %3u %3u %4u\n",&_LC1,&_LC1,iVar1,*puVar2,puVar2[1],puVar2[2],
               puVar2[3]);
      }
    }
    else {
      seq_printf(param_1,"%dSS %3u %3u %3u %4u\n",iVar1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 4;
  } while (iVar1 != 5);
  return;
}
