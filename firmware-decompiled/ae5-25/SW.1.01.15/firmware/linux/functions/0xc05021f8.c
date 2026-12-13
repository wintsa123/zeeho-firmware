// 功能：功能未能确认；可见对 install_process_keyring_to_cred_part_0 的调用。
// 名称：install_process_keyring_to_cred
// 地址：0xc05021f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 install_process_keyring_to_cred(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x58) == 0) {
    uVar1 = install_process_keyring_to_cred_part_0();
    return uVar1;
  }
  return 0;
}
