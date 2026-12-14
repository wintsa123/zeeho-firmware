// 功能：KEYCTL_KEYRING_CLEAR 实现：查找 keyring，校验属主或 CAP_SYS_ADMIN 权限后调用 keyring_clear 清空其内容并释放引用。
// 名称：keyctl_keyring_clear
// 地址：0xc0501580
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_keyring_clear(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = lookup_user_key(param_1,1,4);
  if (uVar1 < 0xfffff001) {
    uVar3 = uVar1 & 0xfffffffe;
  }
  else {
    iVar2 = capable(0x15);
    if (iVar2 == 0) {
      return uVar1;
    }
    uVar3 = lookup_user_key(param_1,0);
    if (0xfffff000 < uVar3) {
      return uVar1;
    }
    uVar3 = uVar3 & 0xfffffffe;
    if (-1 < *(int *)(uVar3 + 0x44) << 0x1b) goto LAB_c05015a4;
  }
  if (*(int *)(uVar3 + 0x44) << 0x17 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = keyring_clear(uVar3);
  }
LAB_c05015a4:
  key_put(uVar3);
  return uVar1;
}
