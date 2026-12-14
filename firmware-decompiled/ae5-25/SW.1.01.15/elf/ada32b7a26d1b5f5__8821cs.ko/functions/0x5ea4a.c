// 功能：实现 restore_p2p_state_handler：处理相关业务逻辑；调用 _rtw_p2p_set_role、set_channel_bwmode，根据条件分支处理，读写参数对象字段。
// 名称：restore_p2p_state_handler
// 地址：0x5ea4a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void restore_p2p_state_handler(int param_1)

{
  if ((*(uint *)(param_1 + 0x43e4) & 0xfffffffd) == 9) {
    _rtw_p2p_set_role(param_1 + 0x40f8,1);
  }
  if (*(int *)(param_1 + 0x43e4) != *(int *)(param_1 + 0x43e0)) {
    *(int *)(param_1 + 0x43e4) = *(int *)(param_1 + 0x43e0);
  }
  if (*(int *)(param_1 + 0x43dc) == 1) {
    set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x43f8),0);
  }
  return;
}
