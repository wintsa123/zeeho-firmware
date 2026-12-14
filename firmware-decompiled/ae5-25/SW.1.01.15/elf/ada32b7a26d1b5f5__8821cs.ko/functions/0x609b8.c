// 功能：实现 sreset_stop_adapter：清理、释放相关资源或注销对象；调用 printk、s、netif_tx_stop_all_queues、rtw_cancel_all_timer、rtw_scan_abort，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：sreset_stop_adapter
// 地址：0x609b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_stop_adapter(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"sreset_stop_adapter",*(undefined4 *)(param_1 + 0x46a4));
  }
  netif_tx_stop_all_queues(*(undefined4 *)(param_1 + 0x46a4));
  rtw_cancel_all_timer(param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x800) != 0) {
    rtw_scan_abort(param_1);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80) != 0) {
    rtw_set_to_roam(param_1,0);
    rtw_join_timeout_handler(param_1);
  }
  return;
}
