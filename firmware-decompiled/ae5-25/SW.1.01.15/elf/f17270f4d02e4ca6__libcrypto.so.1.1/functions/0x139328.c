// 功能：实现 RSA_set0_multi_prime_params：设置、写入或发送数据；调用 block、OPENSSL_sk_new_reserve、FUN_00139818、FUN_001397f8、OPENSSL_sk_pop_free，操作全局量 LAB_001393d2，根据条件分支处理，包含循环遍历。
// 名称：RSA_set0_multi_prime_params
// 地址：0x139328
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00139404) */

undefined4 RSA_set0_multi_prime_params(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (((param_3 != 0 && param_2 != 0) && (param_4 != 0 && param_5 != 0)) &&
     (iVar1 = OPENSSL_sk_new_reserve(0,param_5), iVar1 != 0)) {
    iVar3 = *(int *)(param_1 + 0x30);
    if (0 < param_5) {
      puVar5 = (undefined4 *)(param_2 + -4);
      puVar6 = (undefined4 *)(param_3 + -4);
      puVar7 = (undefined4 *)(param_4 + -4);
      iVar4 = 0;
      do {
        puVar2 = (undefined4 *)FUN_00139818();
        iVar4 = iVar4 + 1;
        if (puVar2 == (undefined4 *)0x0) goto LAB_001393d2;
        if (((puVar5[1] == 0) || (puVar6[1] == 0)) || (puVar7[1] == 0)) {
          FUN_001397f8(puVar2);
          OPENSSL_sk_pop_free(iVar1,(undefined *)0x1397d9);
          return 0;
        }
        BN_free((BIGNUM *)*puVar2);
        BN_free((BIGNUM *)puVar2[1]);
        BN_free((BIGNUM *)puVar2[2]);
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar5;
        puVar6 = puVar6 + 1;
        puVar2[1] = *puVar6;
        puVar7 = puVar7 + 1;
        puVar2[2] = *puVar7;
        OPENSSL_sk_push(iVar1,puVar2);
      } while (param_5 != iVar4);
    }
    *(int *)(param_1 + 0x30) = iVar1;
    iVar4 = FUN_0013989c();
    if (iVar4 != 0) {
      if (iVar3 != 0) {
        OPENSSL_sk_pop_free(iVar3,FUN_001397f8 + 1);
      }
      *(undefined4 *)(param_1 + 4) = 1;
      return 1;
    }
    *(int *)(param_1 + 0x30) = iVar3;
LAB_001393d2:
    OPENSSL_sk_pop_free(iVar1,(undefined *)0x1397d9);
  }
  return 0;
}
