// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_get_subject_name、X509_cmp、OPENSSL_sk_pop_free，操作全局量 LAB_0015db60、LAB_0015dac8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015da60
// 地址：0x15da60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015da60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  X509 *a;
  int iVar2;
  X509_NAME *pXVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  X509 *a_00;

  iVar6 = *(int *)(param_1 + 0x80);
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  if (((iVar6 == 0) || ((*(uint *)(iVar6 + 0x14) & 5) == 0)) || (iVar1 <= param_2 || param_2 < 1)) {
    if (iVar1 <= param_2) {
      if (param_2 != iVar1) {
        return 3;
      }
      if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0xc) {
        return 3;
      }
      a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),0);
      pcVar5 = *(code **)(param_1 + 0x3c);
      pXVar3 = X509_get_subject_name(a);
      iVar1 = (*pcVar5)(param_1,pXVar3);
      if (iVar1 == 0) {
        return 3;
      }
      a_00 = (X509 *)0x0;
      for (iVar4 = 0; iVar2 = OPENSSL_sk_num(iVar1), iVar4 < iVar2; iVar4 = iVar4 + 1) {
        a_00 = (X509 *)OPENSSL_sk_value(iVar1,iVar4);
        iVar2 = X509_cmp(a_00,a);
        if (iVar2 == 0) break;
      }
      iVar2 = OPENSSL_sk_num(iVar1);
      if (iVar2 <= iVar4) {
        OPENSSL_sk_pop_free(iVar1,X509_free + 1);
        return 3;
      }
      X509_up_ref(a_00);
      OPENSSL_sk_pop_free(iVar1,X509_free + 1);
      if (a_00 == (X509 *)0x0) {
        return 3;
      }
      iVar1 = X509_check_trust(a_00,*(int *)(*(int *)(param_1 + 0x10) + 0x14),0);
      if (iVar1 == 2) {
        iVar4 = 0;
        X509_free(a_00);
LAB_0015db60:
        *(int *)(param_1 + 0x5c) = iVar4;
        if (a == (X509 *)0x0) {
          a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar4);
        }
        *(X509 **)(param_1 + 100) = a;
        *(undefined4 *)(param_1 + 0x60) = 0x1c;
        iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
        if (iVar1 == 0) {
          return 2;
        }
        return 3;
      }
      OPENSSL_sk_set(*(undefined4 *)(param_1 + 0x50),0,a_00);
      X509_free(a);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      goto LAB_0015dac8;
    }
  }
  else if (((*(int *)(param_1 + 0x80) != 0) &&
           ((*(uint *)(*(int *)(param_1 + 0x80) + 0x14) & 5) != 0)) &&
          (iVar4 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),param_2), iVar4 != 0)) {
    iVar4 = FUN_0015d6d0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x80),iVar4,
                         param_2,param_4);
    if (iVar4 < 0) {
      return 2;
    }
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x4c) = param_2 + -1;
      return 1;
    }
  }
  iVar4 = param_2;
  do {
    a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar4);
    iVar2 = X509_check_trust(a,*(int *)(*(int *)(param_1 + 0x10) + 0x14),0);
    if (iVar2 == 1) goto LAB_0015dac8;
    if (iVar2 == 2) goto LAB_0015db60;
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0xc) {
    return 3;
  }
LAB_0015dac8:
  if ((iVar6 != 0) && (iVar1 = OPENSSL_sk_num(*(undefined4 *)(iVar6 + 4)), 0 < iVar1)) {
    if (*(int *)(iVar6 + 0x1c) < 0) {
      *(int *)(iVar6 + 0x1c) = param_2;
    }
    if (*(int *)(iVar6 + 0x18) < 0) {
      return 3;
    }
  }
  return 1;
}
