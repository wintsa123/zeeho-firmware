// 功能：实现 proc_get_sta_tx_stat：查询、读取或获取所需数据；调用 _rtw_memcpy、rtw_get_stainfo、rtw_get_sta_tx_stat、printk、seq_printf，使用字符串 "%s%sRTW: MAC: %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sta_tx_stat
// 地址：0x19ba0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sta_tx_stat(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_16;
  undefined4 local_14;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_16 = 0;
  local_14 = 0;
  _rtw_memcpy(&local_16,*(int *)(*(int *)(iVar3 + 0x14) + 0x104) + 0x1740,6);
  iVar1 = rtw_get_stainfo(iVar3 + 0x13b8,&local_16);
  if (iVar1 == 0) {
    uVar2 = 0xffffffc3;
  }
  else {
    uVar2 = rtw_get_sta_tx_stat(iVar3,*(undefined1 *)(iVar1 + 0x20),iVar1 + 0x21);
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: MAC: %02x:%02x:%02x:%02x:%02x:%02x fail: %u retry: %u\n",&_LC1,&_LC1,
               (undefined1)local_16,local_16._1_1_,local_14 & 0xff,local_14._1_1_,local_14._2_1_,
               local_14._3_1_,*(undefined4 *)(iVar1 + 0x6f4),*(undefined4 *)(iVar1 + 0x6fc));
      }
    }
    else {
      seq_printf(param_1,"MAC: %02x:%02x:%02x:%02x:%02x:%02x fail: %u retry: %u\n",
                 (undefined1)local_16,local_16._1_1_,local_14 & 0xff,local_14._1_1_,local_14._2_1_,
                 local_14._3_1_,*(undefined4 *)(iVar1 + 0x6f4),*(undefined4 *)(iVar1 + 0x6fc));
    }
  }
  return uVar2;
}
