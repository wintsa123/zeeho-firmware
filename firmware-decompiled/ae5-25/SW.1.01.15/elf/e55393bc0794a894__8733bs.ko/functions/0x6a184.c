// 功能：实现 rtw_free_drv_sw：清理、释放相关资源或注销对象；调用 del_timer、_rtw_spinlock_free、free_mlme_ext_priv、rtw_free_cmd_priv、rtw_free_evt_priv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_free_drv_sw
// 地址：0x6a184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_drv_sw(int param_1)

{
  if (*(int *)(param_1 + 0x437c) != 0) {
    del_timer(param_1 + 0x4094);
    del_timer(param_1 + 0x40b4);
    del_timer(param_1 + 0x40d4);
    if (*(int *)(param_1 + 0x437c) != 0) {
      *(undefined4 *)(param_1 + 0x437c) = 0;
    }
  }
  _rtw_spinlock_free(param_1 + 0x2a58);
  _rtw_spinlock_free(param_1 + 0x4775);
  free_mlme_ext_priv(param_1 + 0x6b8);
  rtw_free_cmd_priv(param_1 + 0xf70);
  rtw_free_evt_priv(param_1 + 0xfc4);
  rtw_free_mlme_priv(param_1 + 0x18);
  rtw_rfctl_deinit(param_1);
  _rtw_free_xmit_priv(param_1 + 0x1038);
  _rtw_free_sta_priv(param_1 + 0x1360);
  _rtw_free_recv_priv(param_1 + 0x11d0);
  rtw_free_pwrctrl_priv(param_1);
  rtw_hal_free_data(param_1);
  return 1;
}
