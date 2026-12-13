// 功能：将调用转交给 install_session_keyring_to_cred。
// 名称：umh_keys_init
// 地址：0xc0502ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void umh_keys_init(int param_1,undefined4 param_2)

{
  install_session_keyring_to_cred(param_2,*(undefined4 *)(param_1 + 0x30));
  return;
}
