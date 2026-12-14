// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get0_notBefore、X509_cmp_time、OPENSSL_sk_value、X509_get0_notAfter，操作全局量 LAB_0015de66，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015de10
// 地址：0x15de10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0015de10(int param_1,int param_2,uint param_3)

{
  ASN1_TIME *pAVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  time_t *t;

  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
  if ((int)(uVar4 << 0x1e) < 0) {
    t = (time_t *)(*(int *)(param_1 + 0x10) + 4);
  }
  else {
    t = (time_t *)0x0;
    if ((uVar4 & 0x200000) != 0) {
      return true;
    }
  }
  uVar4 = param_3 >> 0x1f;
  pAVar1 = (ASN1_TIME *)X509_get0_notBefore(param_2);
  iVar2 = X509_cmp_time(pAVar1,t);
  if (iVar2 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = uVar4;
  }
  if (uVar5 != 0) {
    return false;
  }
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0x5c) = param_3;
    iVar2 = param_2;
    if (param_2 == 0) {
      iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),param_3);
    }
    uVar3 = 0xd;
    *(int *)(param_1 + 100) = iVar2;
  }
  else {
    if (iVar2 < 1) goto LAB_0015de66;
    *(uint *)(param_1 + 0x5c) = param_3;
    iVar2 = param_2;
    if (param_2 == 0) {
      iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),param_3);
    }
    uVar3 = 9;
    *(int *)(param_1 + 100) = iVar2;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
  if (iVar2 == 0) {
    return false;
  }
LAB_0015de66:
  pAVar1 = (ASN1_TIME *)X509_get0_notAfter(param_2);
  iVar2 = X509_cmp_time(pAVar1,t);
  if (0 < iVar2) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    return false;
  }
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0x5c) = param_3;
    if (param_2 == 0) {
      param_2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),param_3);
    }
    uVar3 = 0xe;
    *(int *)(param_1 + 100) = param_2;
  }
  else {
    if (-1 < iVar2) {
      return true;
    }
    *(uint *)(param_1 + 0x5c) = param_3;
    if (param_2 == 0) {
      param_2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),param_3);
    }
    uVar3 = 10;
    *(int *)(param_1 + 100) = param_2;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
  return iVar2 != 0;
}
