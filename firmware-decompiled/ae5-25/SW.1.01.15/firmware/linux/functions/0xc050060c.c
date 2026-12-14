// 功能：吊销 keyring：调用 assoc_array_clear 清空索引，提交 assoc_array_apply_edit 并把 payload 配额通过 key_payload_reserve 调整为 0。
// 名称：keyring_revoke
// 地址：0xc050060c
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_revoke(int param_1)

{
  uint uVar1;

  uVar1 = assoc_array_clear(param_1 + 0x5c,&DAT_c06dd4d0);
  if (0xfffff000 < uVar1) {
    return;
  }
  if (uVar1 != 0) {
    assoc_array_apply_edit();
  }
  key_payload_reserve(param_1,0);
  return;
}
