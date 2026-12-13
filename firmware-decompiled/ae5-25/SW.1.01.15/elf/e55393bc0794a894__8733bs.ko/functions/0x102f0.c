// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：rtw_free_cmd_obj
// 地址：0x102f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_cmd_obj(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    _rtw_mfree(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    _rtw_mfree();
  }
  _rtw_mfree(param_1,0x28);
  return;
}
