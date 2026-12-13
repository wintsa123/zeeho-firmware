// 功能：功能未能确认；可见对 keyctl_get_keyring_ID、keyctl_join_session_keyring 的调用。
// 名称：sys_keyctl
// 地址：0xc0501ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_keyctl(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = keyctl_get_keyring_ID(param_2);
    return uVar1;
  case 1:
    uVar1 = keyctl_join_session_keyring(param_2);
    return uVar1;
  case 2:
    uVar1 = keyctl_update_key(param_2);
    return uVar1;
  case 3:
    uVar1 = keyctl_revoke_key(param_2);
    return uVar1;
  case 4:
    if ((param_3 & param_4) != 0xffffffff) {
      uVar1 = keyctl_chown_key_part_0(param_2);
      return uVar1;
    }
    uVar1 = 0;
    break;
  case 5:
    uVar1 = keyctl_setperm_key(param_2);
    return uVar1;
  case 6:
    uVar1 = keyctl_describe_key(param_2);
    return uVar1;
  case 7:
    uVar1 = keyctl_keyring_clear(param_2);
    return uVar1;
  case 8:
    uVar1 = keyctl_keyring_link(param_2);
    return uVar1;
  case 9:
    uVar1 = keyctl_keyring_unlink(param_2);
    return uVar1;
  case 10:
    uVar1 = keyctl_keyring_search(param_2);
    return uVar1;
  case 0xb:
    uVar1 = keyctl_read_key(param_2);
    return uVar1;
  case 0xc:
    uVar1 = keyctl_instantiate_key(param_2);
    return uVar1;
  case 0xd:
    uVar1 = keyctl_reject_key(param_2,param_3,0x7e,param_4);
    return uVar1;
  case 0xe:
    uVar1 = keyctl_set_reqkey_keyring(param_2);
    return uVar1;
  case 0xf:
    uVar1 = keyctl_set_timeout(param_2);
    return uVar1;
  case 0x10:
    uVar1 = keyctl_assume_authority(param_2);
    return uVar1;
  case 0x11:
    uVar1 = keyctl_get_security(param_2);
    return uVar1;
  case 0x12:
    uVar1 = keyctl_session_to_parent();
    return uVar1;
  case 0x13:
    uVar1 = keyctl_reject_key(param_2);
    return uVar1;
  case 0x14:
    uVar1 = keyctl_instantiate_key_iov(param_2);
    return uVar1;
  case 0x15:
    uVar1 = keyctl_invalidate_key(param_2,param_3,param_4,param_5);
    return uVar1;
  default:
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
