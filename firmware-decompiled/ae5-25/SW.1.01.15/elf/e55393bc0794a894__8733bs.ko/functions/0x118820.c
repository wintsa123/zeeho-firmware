// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：free_mp_priv
// 地址：0x118820
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void free_mp_priv(int param_1)

{
  if (*(int *)(param_1 + 0x590) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x590),0);
    *(undefined4 *)(param_1 + 0x590) = 0;
  }
  *(undefined4 *)(param_1 + 0x594) = 0;
  return;
}
