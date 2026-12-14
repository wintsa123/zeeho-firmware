// 功能：实现 _rtw_free_cmd_priv：清理、释放相关资源或注销对象；调用 _rtw_spinlock_free、_rtw_free_sema、_rtw_mfree、_rtw_mutex_free，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_cmd_priv
// 地址：0x101fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_cmd_priv(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  _rtw_spinlock_free(param_1 + 0x20);
  _rtw_free_sema(param_1);
  _rtw_free_sema(param_1 + 0xc);
  if (*(int *)(param_1 + 0x28) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x28),0x800);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x30),0x204);
  }
  _rtw_mutex_free(param_1 + 0x48);
  return;
}
