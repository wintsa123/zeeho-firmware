// 功能：功能未能确认；可见对 lookup_user_key、key_put 的调用。
// 名称：keyctl_get_keyring_ID
// 地址：0xc05013c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_get_keyring_ID(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = lookup_user_key(param_1,param_2 != 0,8);
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
    key_put();
  }
  return uVar1;
}
