// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_version、X509_get_key_usage，操作全局量 LAB_000357d6、LAB_00035818，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035764
// 地址：0x35764
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035764(SSL *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar6 = param_1[2].error;
  if (iVar6 == 0) {
    return;
  }
  if ((*(int *)(iVar6 + 4) == 0) && (*(int *)(iVar6 + 8) == 0)) {
    bVar8 = *(int *)(iVar6 + 0xc) != 0;
  }
  else {
    bVar8 = true;
  }
  iVar7 = param_1->mac_flags;
  uVar5 = *(uint *)(iVar7 + 0x284);
  uVar2 = *(uint *)(iVar7 + 0x288);
  if ((*(int *)(iVar6 + 0x8c) == 0) || (*(int *)(iVar6 + 0x90) == 0)) {
    uVar3 = 0;
    uVar4 = uVar3;
  }
  else {
    uVar3 = 0x10;
    uVar4 = 0x80;
  }
  if ((*(int *)(iVar6 + 0x78) != 0) && (*(int *)(iVar6 + 0x7c) != 0)) {
    uVar4 = 0x80;
    uVar3 = 0x10;
  }
  if ((*(int *)(iVar6 + 100) != 0) && (*(int *)(iVar6 + 0x68) != 0)) {
    uVar4 = uVar4 | 0x20;
    uVar3 = 0x10;
  }
  if ((*(uint *)(iVar7 + 0x27c) & 1) == 0) {
    if (bVar8) {
      uVar3 = uVar3 | 2;
    }
    if ((((*(int *)(iVar6 + 0x28) == 0) || (*(int *)(iVar6 + 0x2c) == 0)) ||
        (-1 < *(int *)(iVar7 + 0x280) << 0x17)) || (iVar1 = SSL_version(param_1), iVar1 >> 8 != 3))
    {
      bVar8 = false;
    }
    else {
      iVar1 = SSL_version(param_1);
      bVar8 = false;
      if (iVar1 == 0x303) goto LAB_000357d6;
    }
  }
  else {
    if (bVar8) {
      uVar3 = uVar3 | 3;
      bVar8 = true;
    }
    else {
      uVar3 = uVar3 | 1;
      bVar8 = true;
    }
LAB_000357d6:
    uVar4 = uVar4 | 1;
  }
  if ((uVar5 & 1) != 0) {
    uVar4 = uVar4 | 2;
  }
  uVar5 = uVar4 | 4;
  if (((uVar2 & 1) != 0) &&
     (uVar2 = X509_get_key_usage(*(undefined4 *)(iVar6 + 0x50)),
     ((uVar2 & 0xff) >> 7 & *(uint *)(iVar7 + 0x288) >> 1) != 0)) {
    uVar5 = uVar4 | 0xc;
  }
  if ((int)(uVar5 << 0x1c) < 0) goto LAB_00035818;
  iVar6 = param_1[2].error;
  if (((*(int *)(iVar6 + 0xa0) == 0) || (*(int *)(iVar6 + 0xa4) == 0)) ||
     (-1 < *(int *)(iVar7 + 0x298) << 0x17)) {
LAB_00035804:
    if ((((*(int *)(iVar6 + 0xb4) == 0) || (*(int *)(iVar6 + 0xb8) == 0)) ||
        (-1 < *(int *)(iVar7 + 0x29c) << 0x17)) ||
       ((iVar6 = SSL_version(param_1), iVar6 >> 8 != 3 ||
        (iVar6 = SSL_version(param_1), iVar6 != 0x303)))) goto LAB_00035818;
  }
  else {
    iVar6 = SSL_version(param_1);
    if ((iVar6 >> 8 != 3) || (iVar6 = SSL_version(param_1), iVar6 != 0x303)) {
      iVar6 = param_1[2].error;
      goto LAB_00035804;
    }
  }
  uVar5 = uVar5 | 8;
LAB_00035818:
  if (bVar8) {
    uVar3 = uVar3 | 0x4c;
  }
  else {
    uVar3 = uVar3 | 0xc;
  }
  iVar6 = param_1->mac_flags;
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x100;
  }
  *(uint *)(iVar6 + 0x2a0) = uVar3 | 0x80;
  *(uint *)(iVar6 + 0x2a4) = uVar5 | 0x10;
  return;
}
