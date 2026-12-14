// 功能：__key_link_check_live_key：确认 keyring 仍存活且链接不会形成环：调用 keyring_detect_cycle 检查，环则返回 -EDEADLK。
// 名称：__key_link_check_live_key
// 地址：0xc0500d74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __key_link_check_live_key(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_2 + 0x48) == &DAT_c081a888) {
    uVar1 = keyring_detect_cycle();
    return uVar1;
  }
  return 0;
}
