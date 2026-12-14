// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_CRL_get0_lastUpdate、X509_cmp_time、X509_CRL_get0_nextUpdate，操作全局量 LAB_0015e14c、LAB_0015e13c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015e09c
// 地址：0x15e09c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015e09c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  ASN1_TIME *pAVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  time_t *t;

  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x6c) = param_2;
  }
  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
  if ((int)(uVar4 << 0x1e) < 0) {
    t = (time_t *)(*(int *)(param_1 + 0x10) + 4);
  }
  else {
    t = (time_t *)0x0;
    if ((uVar4 & 0x200000) != 0) {
      return 1;
    }
  }
  pAVar1 = (ASN1_TIME *)X509_CRL_get0_lastUpdate(param_2);
  iVar2 = X509_cmp_time(pAVar1,t);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0xf;
    iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1,0xf,*(code **)(param_1 + 0x1c),param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = X509_CRL_get0_nextUpdate(param_2);
    if (iVar2 == 0) goto LAB_0015e14c;
    pAVar1 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(param_2);
    iVar2 = X509_cmp_time(pAVar1,t);
    if (iVar2 == 0) goto LAB_0015e13c;
    if (-1 < iVar2) goto LAB_0015e14c;
LAB_0015e12a:
    if (*(int *)(param_1 + 0x70) << 0x1e < 0) goto LAB_0015e0fc;
    if (param_3 == 0) {
      return 0;
    }
LAB_0015e132:
    uVar3 = 0xc;
  }
  else {
    if (iVar2 < 1) {
      iVar2 = X509_CRL_get0_nextUpdate(param_2);
      if (iVar2 == 0) {
LAB_0015e0fc:
        if (param_3 == 0) {
          return 1;
        }
        goto LAB_0015e14c;
      }
      pAVar1 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(param_2);
      iVar2 = X509_cmp_time(pAVar1,t);
      if (iVar2 != 0) {
        if (-1 < iVar2) {
          if (param_3 == 0) {
            return 1;
          }
          goto LAB_0015e14c;
        }
        goto LAB_0015e12a;
      }
      if (param_3 == 0) {
        return 0;
      }
    }
    else {
      if (param_3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x60) = 0xb;
      iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = X509_CRL_get0_nextUpdate(param_2);
      if (iVar2 == 0) goto LAB_0015e14c;
      pAVar1 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(param_2);
      iVar2 = X509_cmp_time(pAVar1,t);
      if (iVar2 != 0) {
        if (-1 < iVar2) goto LAB_0015e14c;
        if (*(int *)(param_1 + 0x70) << 0x1e < 0) goto LAB_0015e0fc;
        goto LAB_0015e132;
      }
    }
LAB_0015e13c:
    uVar3 = 0x10;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0015e14c:
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return 1;
}
