// 功能：实现 _rtw_free_cmd_priv：清理、释放相关资源或注销对象；调用 _rtw_spinlock_free、_rtw_free_sema、dbg_rtw_mfree、_rtw_mutex_free，使用字符串 "_rtw_free_cmd_priv"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_cmd_priv
// 地址：0x1020c
// 组件：8821cs.ko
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
    dbg_rtw_mfree(*(int *)(param_1 + 0x28),0x800,1,"_rtw_free_cmd_priv",0xe0);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x30),0x204,1,"_rtw_free_cmd_priv",0xe3);
  }
  _rtw_mutex_free(param_1 + 0x48);
  return;
}
