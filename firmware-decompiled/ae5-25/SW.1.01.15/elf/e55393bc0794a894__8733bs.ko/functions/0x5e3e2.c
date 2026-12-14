// 功能：实现 restore_p2p_state_handler：处理相关业务逻辑；调用 _rtw_p2p_set_role、set_channel_bwmode，根据条件分支处理，读写参数对象字段。
// 名称：restore_p2p_state_handler
// 地址：0x5e3e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void restore_p2p_state_handler(int param_1)

{
  if ((*(uint *)(param_1 + 0x437c) & 0xfffffffd) == 9) {
    _rtw_p2p_set_role(param_1 + 0x4090,1);
  }
  if (*(int *)(param_1 + 0x437c) != *(int *)(param_1 + 0x4378)) {
    *(int *)(param_1 + 0x437c) = *(int *)(param_1 + 0x4378);
  }
  if (*(int *)(param_1 + 0x4374) == 1) {
    set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x4390),0);
  }
  return;
}
