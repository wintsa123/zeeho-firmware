// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、FUN_00165450、memset、memcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001655a0
// 地址：0x1655a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001655a0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  size_t *psVar5;
  uint *puVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  uint __n;
  size_t local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [15];
  byte abStack_59 [17];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar7 = 0;
  iVar2 = OPENSSL_sk_num(param_2);
  iVar9 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = OPENSSL_sk_value(param_2,iVar7);
      iVar2 = FUN_00165450(uVar3,auStack_48,auStack_38,param_3);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      while( true ) {
        iVar2 = OPENSSL_sk_num(param_1);
        if (iVar2 <= iVar9) {
          return 0;
        }
        piVar4 = (int *)OPENSSL_sk_value(param_1,iVar9);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        if (*piVar4 == 0) {
          puVar6 = (uint *)piVar4[1];
          __n = *puVar6;
          if (param_3 < __n) {
            return 0;
          }
          if (__n == 0) {
            memset(auStack_68,0,param_3);
            local_70 = param_3;
          }
          else {
            memcpy(auStack_68,(void *)puVar6[2],__n);
            local_6c = puVar6;
            if ((puVar6[3] & 7) == 0) {
              local_70 = param_3 - __n;
              memset(auStack_68 + __n,0,local_70);
            }
            else {
              local_70 = param_3 - __n;
              auStack_68[__n - 1] =
                   auStack_68[__n - 1] & ~(byte)(0xff >> (8 - (puVar6[3] & 7) & 0xff));
              memset(auStack_68 + __n,0,local_70);
            }
            pbVar1 = abStack_59 + 1;
            memcpy(pbVar1,(void *)local_6c[2],__n);
            if ((local_6c[3] & 7) != 0) {
              pbVar1[__n - 1] = (byte)(0xff >> (8 - (local_6c[3] & 7) & 0xff)) | pbVar1[__n - 1];
            }
          }
          memset(abStack_59 + __n + 1,0xff,local_70);
        }
        else {
          if (*piVar4 != 1) {
            return 0;
          }
          piVar4 = (int *)piVar4[1];
          psVar5 = (size_t *)*piVar4;
          sVar8 = *psVar5;
          if (param_3 < sVar8) {
            return 0;
          }
          if (sVar8 != 0) {
            memcpy(auStack_68,(void *)psVar5[2],sVar8);
            if ((psVar5[3] & 7) != 0) {
              auStack_68[sVar8 - 1] =
                   auStack_68[sVar8 - 1] & ~(byte)(0xff >> (8 - (psVar5[3] & 7) & 0xff));
            }
          }
          memset(auStack_68 + sVar8,0,param_3 - sVar8);
          psVar5 = (size_t *)piVar4[1];
          sVar8 = *psVar5;
          if (param_3 < sVar8) {
            return 0;
          }
          pbVar1 = abStack_59 + 1;
          if (sVar8 != 0) {
            memcpy(pbVar1,(void *)psVar5[2],sVar8);
            if ((psVar5[3] & 7) != 0) {
              pbVar1[sVar8 - 1] = (byte)(0xff >> (8 - (psVar5[3] & 7) & 0xff)) | pbVar1[sVar8 - 1];
            }
          }
          memset(pbVar1 + sVar8,0xff,param_3 - sVar8);
        }
        iVar2 = memcmp(abStack_59 + 1,auStack_38,param_3);
        if (-1 < iVar2) break;
        iVar9 = iVar9 + 1;
      }
      iVar2 = memcmp(auStack_68,auStack_48,param_3);
      if (0 < iVar2) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      iVar2 = OPENSSL_sk_num(param_2);
    } while (iVar7 < iVar2);
  }
  return 1;
}
