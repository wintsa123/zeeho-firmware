// 功能：实现 _rtw_free_recv_priv：清理、释放相关资源或注销对象；调用 rtw_free_uc_swdec_pending_queue、rtw_mfree_recv_priv_lock、rtw_os_recv_resource_free、_rtw_vmfree、rtw_hal_free_recv_priv，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_recv_priv
// 地址：0x49ef2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_recv_priv(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x30);
  rtw_free_uc_swdec_pending_queue(uVar1);
  rtw_mfree_recv_priv_lock(param_1);
  rtw_os_recv_resource_free(param_1);
  if (*(int *)(param_1 + 0x24) != 0) {
    _rtw_vmfree(*(int *)(param_1 + 0x24),0xc900);
  }
  rtw_hal_free_recv_priv(uVar1);
  return;
}
