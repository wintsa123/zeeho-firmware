// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_CRL_free、X509_get_issuer_name、FUN_0015e178，操作全局量 LAB_0015e770、LAB_0015e6f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015e688
// 地址：0x15e688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015e688(int param_1)

{
  X509 *a;
  int iVar1;
  int iVar2;
  X509_NAME *pXVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  X509_CRL *a_00;
  int local_48;
  X509_CRL *local_40;
  X509_CRL *local_3c;
  X509_CRL *pXStack_38;
  undefined4 local_34;
  X509_CRL *local_30;
  X509_CRL *local_2c [2];

  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (iVar4 << 0x1d < 0) {
    if (iVar4 << 0x1c < 0) {
      local_48 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
      local_48 = local_48 + -1;
      if (local_48 < 0) {
        return 1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x78) != 0) {
        return 1;
      }
      local_48 = 0;
    }
    iVar4 = 0;
    do {
      *(int *)(param_1 + 0x5c) = iVar4;
      local_40 = (X509_CRL *)0x0;
      a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar4);
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      uVar5 = a[1].references;
      *(X509 **)(param_1 + 100) = a;
      *(undefined4 *)(param_1 + 0x74) = 0;
      if ((uVar5 & 0x400) == 0) {
        pcVar6 = *(code **)(param_1 + 0x2c);
        iVar2 = 0;
        iVar1 = 0;
        if (pcVar6 == (code *)0x0) goto LAB_0015e770;
LAB_0015e6f0:
        iVar1 = (*pcVar6)(param_1,&local_40,a);
        if (iVar1 != 0) {
          *(X509_CRL **)(param_1 + 0x6c) = local_40;
          iVar1 = (**(code **)(param_1 + 0x30))(param_1);
          a_00 = (X509_CRL *)0x0;
          if (iVar1 == 0) {
LAB_0015e70a:
            X509_CRL_free(local_40);
            X509_CRL_free(a_00);
            *(undefined4 *)(param_1 + 0x6c) = 0;
            return 0;
          }
          a_00 = (X509_CRL *)0x0;
          iVar1 = iVar2;
          do {
            iVar2 = (**(code **)(param_1 + 0x34))(param_1,local_40,a);
            if (iVar2 == 0) goto LAB_0015e70a;
            do {
              X509_CRL_free(local_40);
              X509_CRL_free(a_00);
              iVar2 = *(int *)(param_1 + 0x74);
              local_40 = (X509_CRL *)0x0;
              if (iVar2 == iVar1) goto LAB_0015e7d2;
              if (iVar2 == 0x807f) {
                X509_CRL_free((X509_CRL *)0x0);
                X509_CRL_free((X509_CRL *)0x0);
                *(undefined4 *)(param_1 + 0x6c) = 0;
                goto LAB_0015e7f6;
              }
              pcVar6 = *(code **)(param_1 + 0x2c);
              iVar1 = iVar2;
              if (pcVar6 != (code *)0x0) goto LAB_0015e6f0;
LAB_0015e770:
              local_3c = (X509_CRL *)0x0;
              pXStack_38 = local_3c;
              local_30 = local_3c;
              local_2c[0] = local_3c;
              pXVar3 = X509_get_issuer_name(a);
              local_34 = *(undefined4 *)(param_1 + 0x74);
              iVar2 = FUN_0015e178(param_1,&local_30,local_2c,&local_3c,&pXStack_38,&local_34,
                                   *(undefined4 *)(param_1 + 0xc));
              if (iVar2 == 0) {
                iVar2 = (**(code **)(param_1 + 0x40))(param_1,pXVar3);
                if ((iVar2 != 0) || (local_30 == (X509_CRL *)0x0)) {
                  FUN_0015e178(param_1,&local_30,local_2c,&local_3c,&pXStack_38,&local_34,iVar2);
                  OPENSSL_sk_pop_free(iVar2,X509_CRL_free + 1);
                  goto LAB_0015e7ce;
                }
              }
              else {
LAB_0015e7ce:
                if (local_30 == (X509_CRL *)0x0) goto LAB_0015e7d2;
              }
              a_00 = local_2c[0];
              *(X509_CRL **)(param_1 + 0x68) = local_3c;
              *(X509_CRL **)(param_1 + 0x6c) = local_30;
              *(X509_CRL **)(param_1 + 0x70) = pXStack_38;
              *(undefined4 *)(param_1 + 0x74) = local_34;
              local_40 = local_30;
              iVar2 = (**(code **)(param_1 + 0x30))(param_1);
              if (iVar2 == 0) goto LAB_0015e70a;
              if (a_00 == (X509_CRL *)0x0) break;
              iVar2 = (**(code **)(param_1 + 0x30))(param_1,a_00);
              if ((iVar2 == 0) ||
                 (iVar2 = (**(code **)(param_1 + 0x34))(param_1,a_00,a), iVar2 == 0))
              goto LAB_0015e70a;
            } while (iVar2 == 2);
          } while( true );
        }
LAB_0015e7d2:
        *(undefined4 *)(param_1 + 0x60) = 3;
        iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
        X509_CRL_free(local_40);
        X509_CRL_free((X509_CRL *)0x0);
        *(undefined4 *)(param_1 + 0x6c) = 0;
        if (iVar2 == 0) {
          return 0;
        }
      }
LAB_0015e7f6:
      iVar4 = iVar4 + 1;
    } while (iVar4 <= local_48);
  }
  return 1;
}
