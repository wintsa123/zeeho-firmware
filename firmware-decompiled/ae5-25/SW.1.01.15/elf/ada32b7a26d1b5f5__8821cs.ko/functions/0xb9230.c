// 功能：实现 rtw_halmac_rx_agg_switch：处理相关业务逻辑；调用 _rtw_memset、printk，使用字符串 "%s%sRTW: %s: RX aggregation threshold: timeou…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_rx_agg_switch
// 地址：0xb9230
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_rx_agg_switch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  iVar3 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  iVar1 = *(int *)(param_1 + 0xcdc);
  iVar2 = *(int *)(iVar1 + 0x128);
  _rtw_memset(&local_20,0);
  local_20 = 0;
  local_19 = 1;
  if (param_2 == 1) {
    local_20 = 1;
    local_1c = 0;
    if (*(short *)(iVar3 + 0x8338) != 0) {
      local_1c = 1;
      local_1b = *(undefined1 *)(iVar3 + 0x8339);
      local_1a = *(undefined1 *)(iVar3 + 0x8338);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: RX aggregation threshold: timeout=%u size=%u\n",&_LC1,&_LC1,
               "rtw_halmac_rx_agg_switch",local_1b,local_1a);
      }
    }
  }
  iVar1 = (**(code **)(iVar2 + 0x34))(iVar1,&local_20);
  return -(uint)(iVar1 != 0);
}
