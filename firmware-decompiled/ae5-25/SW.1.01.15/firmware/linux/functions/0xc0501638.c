// 功能：功能未能确认；可见对 lookup_user_key、key_unlink 的调用。
// 名称：keyctl_keyring_unlink
// 地址：0xc0501638
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_keyring_unlink(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = lookup_user_key(param_2,0,4);
  if (uVar1 < 0xfffff001) {
    uVar2 = lookup_user_key(param_1,4,0);
    if (uVar2 < 0xfffff001) {
      uVar3 = uVar2 & 0xfffffffe;
      if ((*(int *)((uVar1 & 0xfffffffe) + 0x44) << 0x17 < 0) &&
         (*(int *)(uVar3 + 0x44) << 0x17 < 0)) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = key_unlink(uVar1 & 0xfffffffe,uVar3);
      }
      key_put(uVar3);
    }
    key_put(uVar1 & 0xfffffffe);
    uVar1 = uVar2;
  }
  return uVar1;
}
