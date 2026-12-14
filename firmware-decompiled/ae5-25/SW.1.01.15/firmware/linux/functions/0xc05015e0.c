// 功能：KEYCTL_LINK 实现：分别查找源密钥（搜索权限）与目标 keyring（写权限），调用 key_link 把源密钥链接进目标 keyring，最后释放两个引用。
// 名称：keyctl_keyring_link
// 地址：0xc05015e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_keyring_link(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = lookup_user_key(param_2,1,4,param_4,param_4);
  if (uVar1 < 0xfffff001) {
    uVar2 = lookup_user_key(param_1,1,0x10);
    if (uVar2 < 0xfffff001) {
      uVar3 = uVar2 & 0xfffffffe;
      uVar2 = key_link(uVar1 & 0xfffffffe,uVar3);
      key_put(uVar3);
    }
    key_put(uVar1 & 0xfffffffe);
    uVar1 = uVar2;
  }
  return uVar1;
}
