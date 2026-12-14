// 功能：实现 proc_get_tx_bw_mode：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_tx_bw_mode
// 地址：0x8433e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_bw_mode(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: 0x%02x\n",&_LC1,&_LC1,*(undefined1 *)(iVar3 + 0x47ff)),
       rtw_drv_log_level != 0)) {
      uVar2 = *(byte *)(iVar3 + 0x47ff) & 0xf;
      if (uVar2 < 7) {
        pcVar1 = (&_ch_width_str)[uVar2];
      }
      else {
        pcVar1 = "CHANNEL_WIDTH_MAX";
      }
      printk("%s%sRTW: 2.4G:%s\n",&_LC1,&_LC1,pcVar1);
      if (rtw_drv_log_level != 0) {
        if (*(byte *)(iVar3 + 0x47ff) < 0x70) {
          pcVar1 = (&_ch_width_str)[*(byte *)(iVar3 + 0x47ff) >> 4];
        }
        else {
          pcVar1 = "CHANNEL_WIDTH_MAX";
        }
        printk("%s%sRTW: 5G:%s\n",&_LC1,&_LC1,pcVar1);
      }
    }
  }
  else {
    seq_printf(param_1,"0x%02x\n",*(undefined1 *)(iVar3 + 0x47ff));
    uVar2 = *(byte *)(iVar3 + 0x47ff) & 0xf;
    if (uVar2 < 7) {
      pcVar1 = (&_ch_width_str)[uVar2];
    }
    else {
      pcVar1 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"2.4G:%s\n",pcVar1);
    if (*(byte *)(iVar3 + 0x47ff) < 0x70) {
      pcVar1 = (&_ch_width_str)[*(byte *)(iVar3 + 0x47ff) >> 4];
    }
    else {
      pcVar1 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"5G:%s\n",pcVar1);
  }
  return 0;
}
