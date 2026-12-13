// 功能：功能未能确认；可见对 keyring_alloc 的调用。
// 名称：install_process_keyring_to_cred.part.0
// 地址：0xc0502098
// 组件：Linux
// 反编译器：Ghidra 12.2

uint install_process_keyring_to_cred_part_0(int param_1)

{
  uint uVar1;

  uVar1 = keyring_alloc(&DAT_c075e000,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                        param_1,0x3f010000,1,0,0);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x58) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
