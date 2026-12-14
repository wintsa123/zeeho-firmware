// 功能：设置 SCO 语音设置值，非零参数写入 HCI 栈上下文 +0x6a4 的语音参数槽位。
// 名称：hci_set_sco_voice_setting
// 地址：0x57a98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_set_sco_voice_setting(int param_1)

{
  if (param_1 != 0) {
    *(short *)(DAT_00159b68 + 0x6a4) = (short)param_1;
  }
  return;
}
