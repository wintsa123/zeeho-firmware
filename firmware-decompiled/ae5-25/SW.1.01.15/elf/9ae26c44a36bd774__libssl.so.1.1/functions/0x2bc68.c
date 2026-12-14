// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha256、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_new_reserve、OPENSSL_sk_push，操作全局量 LAB_0002bc9c、LAB_0002beb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bc68
// 地址：0x2bc68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002bc68(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  EVP_MD *pEVar2;
  int iVar3;
  EVP_MD *pEVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_3c;
  int local_30;

  pEVar2 = EVP_sha256();
  if ((*(uint *)(param_1[0x101] + 0x10) & 0x30000) == 0) {
    if ((param_1[0x13a] & 0x400000U) == 0) {
      local_30 = 0;
      iVar5 = param_2;
      goto LAB_0002bc9c;
    }
    if (((param_1[0x13a] << 10 < 0) && (iVar5 = OPENSSL_sk_num(param_2), 0 < iVar5)) &&
       (iVar5 = OPENSSL_sk_value(param_2,0), *(int *)(iVar5 + 0x18) == 0x80000)) {
      iVar8 = OPENSSL_sk_num(param_3);
      iVar5 = 0;
      if (0 < iVar8) {
LAB_0002beb4:
        iVar3 = OPENSSL_sk_value(param_3,iVar5);
        if (*(int *)(iVar3 + 0x18) != 0x80000) goto LAB_0002beac;
        local_30 = OPENSSL_sk_new_reserve(0,iVar8);
        if (local_30 != 0) {
          iVar5 = iVar5 + 1;
          OPENSSL_sk_push(local_30,iVar3);
          if (iVar5 < iVar8) {
            do {
              iVar3 = OPENSSL_sk_value(param_3,iVar5);
              iVar5 = iVar5 + 1;
              if (*(int *)(iVar3 + 0x18) == 0x80000) {
                OPENSSL_sk_push(local_30,iVar3);
              }
            } while (iVar5 != iVar8);
          }
          iVar5 = 0;
          do {
            iVar3 = OPENSSL_sk_value(param_3,iVar5);
            iVar5 = iVar5 + 1;
            if (*(int *)(iVar3 + 0x18) != 0x80000) {
              OPENSSL_sk_push(local_30);
            }
          } while (iVar5 != iVar8);
          iVar5 = local_30;
          param_3 = param_2;
          goto LAB_0002bc9c;
        }
      }
    }
  }
LAB_0002bc98:
  local_30 = 0;
  iVar5 = param_3;
  param_3 = param_2;
LAB_0002bc9c:
  if (((*(uint *)(((int *)param_1[1])[0x19] + 0x30) & 8) == 0) &&
     (iVar8 = *(int *)param_1[1], 0x303 < iVar8 && iVar8 != 0x10000)) {
    if (param_1[0x131] == 0) {
      bVar1 = false;
    }
    else {
      iVar8 = param_1[0x101];
      if ((*(int *)(iVar8 + 0x14) == 0) || (bVar1 = false, *(int *)(iVar8 + 0x18) == 0)) {
        if ((((*(int *)(iVar8 + 0x28) == 0) || (*(int *)(iVar8 + 0x2c) == 0)) &&
            ((((*(int *)(iVar8 + 0x3c) == 0 || (*(int *)(iVar8 + 0x40) == 0)) &&
              ((*(int *)(iVar8 + 0x50) == 0 || (*(int *)(iVar8 + 0x54) == 0)))) &&
             ((((*(int *)(iVar8 + 100) == 0 || (*(int *)(iVar8 + 0x68) == 0)) &&
               ((*(int *)(iVar8 + 0x78) == 0 || (*(int *)(iVar8 + 0x7c) == 0)))) &&
              ((*(int *)(iVar8 + 0x8c) == 0 || (*(int *)(iVar8 + 0x90) == 0)))))))) &&
           ((*(int *)(iVar8 + 0xa0) == 0 || (*(int *)(iVar8 + 0xa4) == 0)))) {
          if (*(int *)(iVar8 + 0xb4) == 0) {
            bVar1 = true;
          }
          else {
            bVar1 = *(int *)(iVar8 + 0xb8) == 0;
          }
        }
        else {
          bVar1 = false;
        }
      }
    }
  }
  else {
    bVar1 = false;
    FUN_00051b58(param_1);
    FUN_00035764(param_1);
  }
  uVar12 = 0;
  uVar11 = 0;
  iVar8 = 0;
  local_3c = 0;
  do {
    iVar3 = OPENSSL_sk_num(iVar5);
    if (iVar3 <= iVar8) {
LAB_0002be2a:
      OPENSSL_sk_free(local_30);
      return local_3c;
    }
    iVar3 = OPENSSL_sk_value(iVar5,iVar8);
    iVar7 = *param_1;
    if ((*(uint *)(((int *)param_1[1])[0x19] + 0x30) & 8) == 0) {
      if ((*(int *)(iVar3 + 0x20) <= iVar7) && (iVar7 <= *(int *)(iVar3 + 0x24))) {
        iVar7 = *(int *)param_1[1];
        if (iVar7 == 0x10000 || iVar7 < 0x304) goto LAB_0002bd14;
        iVar7 = OPENSSL_sk_find(param_3,iVar3);
        if (iVar7 < 0) goto LAB_0002bd62;
LAB_0002bdbc:
        iVar3 = FUN_0002efc0(param_1,0x10002,*(undefined4 *)(iVar3 + 0x38),0,iVar3);
        if (iVar3 != 0) {
          if ((((int)(uVar11 << 0x1d) < 0) && ((uVar12 & 8) != 0)) &&
             (*(char *)(param_1[0x1f] + 0x354) != '\0')) {
            if (local_3c == 0) {
              local_3c = OPENSSL_sk_value(param_3,iVar7);
            }
          }
          else {
            if (!bVar1) {
              local_3c = OPENSSL_sk_value(param_3,iVar7);
              goto LAB_0002be2a;
            }
            iVar3 = OPENSSL_sk_value(param_3,iVar7);
            pEVar4 = (EVP_MD *)FUN_00030528(*(undefined4 *)(iVar3 + 0x34));
            if (pEVar2 == pEVar4) {
              local_3c = iVar3;
              goto LAB_0002be2a;
            }
            if (local_3c == 0) {
              local_3c = iVar3;
            }
          }
        }
      }
    }
    else {
      iVar9 = *(int *)(iVar3 + 0x28);
      if (iVar7 == 0x100) {
        if (iVar9 != 0x100) {
          iVar7 = 0xff00;
          goto LAB_0002bcfe;
        }
        iVar9 = *(int *)(iVar3 + 0x2c);
        if (iVar9 == 0x100) goto LAB_0002bd14;
        iVar7 = 0xff00;
      }
      else {
        if (iVar9 == 0x100) {
          iVar9 = 0xff00;
        }
LAB_0002bcfe:
        if (iVar9 < iVar7) goto LAB_0002bd62;
        iVar9 = *(int *)(iVar3 + 0x2c);
        if (iVar9 == 0x100) {
          iVar9 = 0xff00;
        }
      }
      if (iVar9 <= iVar7) {
LAB_0002bd14:
        uVar11 = *(uint *)(iVar3 + 0x10);
        uVar12 = *(uint *)(iVar3 + 0x14);
        uVar6 = *(uint *)(param_1[0x1f] + 0x2a0);
        uVar10 = *(uint *)(param_1[0x1f] + 0x2a4);
        if (param_1[0x18c] << 0x1a < 0) {
          uVar6 = uVar6 | 0x20;
          uVar10 = uVar10 | 0x40;
        }
        if ((((((uVar11 & 0x1c8) == 0) || (param_1[0x131] != 0)) && ((uVar6 & uVar11) != 0)) &&
            ((uVar10 & uVar12) != 0)) &&
           (((-1 < (int)(uVar11 << 0x1d) ||
             (iVar7 = FUN_00050070(param_1,*(undefined4 *)(iVar3 + 0xc)), iVar7 != 0)) &&
            (iVar7 = OPENSSL_sk_find(param_3,iVar3), -1 < iVar7)))) goto LAB_0002bdbc;
      }
    }
LAB_0002bd62:
    iVar8 = iVar8 + 1;
  } while( true );
LAB_0002beac:
  iVar5 = iVar5 + 1;
  if (iVar5 == iVar8) goto LAB_0002bc98;
  goto LAB_0002beb4;
}
