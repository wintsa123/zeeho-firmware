// 功能：authenc 解密入口：根据关联数据长度设置 ahash 请求的输入/认证上下文，调用 crypto_ahash_digest 计算摘要，异步时返回 -EINPROGRESS，完成后由 verify 回调执行标签校验与解密。
// 名称：crypto_authenc_decrypt
// 地址：0xc0510330
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_decrypt(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar2 + -0x40);
  uVar4 = *(uint *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x60) + 0x1c);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x20) + 0x170) + param_1 + 0x80;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar2 + 0x40) + 0x40;
  iVar3 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iVar1 + 0x20) = param_1 + 0x80 + uVar4 * 2 & ~uVar4;
  *(int *)(iVar1 + 0x18) = (iVar3 + iVar2) - iVar6;
  *(undefined4 *)(iVar1 + 0x1c) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 8) = 0xc0510389;
  *(int *)(iVar1 + 0xc) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = uVar5;
  iVar1 = crypto_ahash_digest();
  if (iVar1 == 0) {
    crypto_authenc_decrypt_tail_constprop_0(param_1);
    return;
  }
  return;
}
