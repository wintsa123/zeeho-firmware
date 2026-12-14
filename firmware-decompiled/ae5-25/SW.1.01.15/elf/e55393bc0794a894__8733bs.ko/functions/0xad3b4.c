// 功能：实现 rtl8733b_get_rx_desc_size：检查条件或比较数据并返回判断结果；调用 rtw_halmac_get_rx_desc_size、printk、s，使用字符串 "%s%sRTW: WARN %s(%s): Fail to get RX Descript…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_get_rx_desc_size
// 地址：0xad3b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_get_rx_desc_size(int param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  local_14[0] = 0x18;
  iVar1 = rtw_halmac_get_rx_desc_size(*(undefined4 *)(param_1 + 0x14),local_14);
  if (iVar1 != 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s(%s): Fail to get RX Descriptor size!!(err=%d)\n",&_LC2,&_LC2,
             "rtl8733b_get_rx_desc_size",*(undefined4 *)(param_1 + 0x463c),iVar1);
    }
    local_14[0] = 0x18;
  }
  return local_14[0];
}
