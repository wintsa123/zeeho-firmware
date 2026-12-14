// 功能：组合调用分组密码与散列算法：加密方向先更新摘要再原地调用 cipher_encrypt，解密方向先 cipher_decrypt 再用解密后的数据更新摘要，两侧任一环节失败即返回其错误码。
// 名称：hash_n_crypt
// 地址：0xc0513c54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hash_n_crypt(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  int iStack_1c;

  if (*(short *)(param_2 + 4) == 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar1 = cryptodev_hash_update(param_1 + 0x5c,param_3,param_5);
      if (iVar1 != 0) goto LAB_c0513c7e;
      iVar1 = *(int *)(param_1 + 0x14);
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = cryptodev_cipher_encrypt(param_1 + 0x14,param_3,param_4,param_5);
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    else {
      iVar1 = cryptodev_cipher_decrypt(param_1 + 0x14,param_3,param_4,param_5);
      if (iVar1 != 0) goto LAB_c0513c7e;
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = cryptodev_hash_update(param_1 + 0x5c,param_4,param_5);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_c0513c7e:
  if (_DAT_c0847ac0 < 0) {
    return iVar1;
  }
  iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  uStack_20 = 0x62;
  iStack_1c = iVar1;
  printk(&DAT_c075f15c,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"hash_n_crypt");
  return iVar1;
}
