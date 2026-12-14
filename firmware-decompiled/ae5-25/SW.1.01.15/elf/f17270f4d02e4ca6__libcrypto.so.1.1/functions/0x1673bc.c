// 功能：实现 X509v3_addr_validate_resource_set：检查条件或比较数据并返回判断结果；调用 block、OPENSSL_sk_num、X509v3_addr_inherits、OPENSSL_sk_value、X509v3_addr_is_canonical，使用字符串 "crypto/x509v3/v3_addr.c"，并访问全局量 LAB_00166776，根据条件分支处理。
// 名称：X509v3_addr_validate_resource_set
// 地址：0x1673bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016670c) */
/* WARNING: Removing unreachable block (ram,0x0016671a) */
/* WARNING: Removing unreachable block (ram,0x0016672a) */
/* WARNING: Removing unreachable block (ram,0x0016673a) */
/* WARNING: Removing unreachable block (ram,0x0016674e) */
/* WARNING: Removing unreachable block (ram,0x00166708) */
/* WARNING: Removing unreachable block (ram,0x00166646) */
/* WARNING: Removing unreachable block (ram,0x001665e4) */
/* WARNING: Removing unreachable block (ram,0x00166602) */
/* WARNING: Removing unreachable block (ram,0x001668a4) */
/* WARNING: Removing unreachable block (ram,0x001668b8) */
/* WARNING: Removing unreachable block (ram,0x00166820) */
/* WARNING: Removing unreachable block (ram,0x001667c8) */
/* WARNING: Removing unreachable block (ram,0x001667e8) */
/* WARNING: Removing unreachable block (ram,0x001666c4) */

undefined4 X509v3_addr_validate_resource_set(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_34;

  if (param_2 == 0) {
    return 1;
  }
  if ((((param_1 == 0) || (iVar6 = OPENSSL_sk_num(), iVar6 == 0)) ||
      ((param_3 == 0 && (iVar6 = X509v3_addr_inherits(param_2), iVar6 != 0)))) ||
     (iVar6 = OPENSSL_sk_num(param_1), iVar6 < 1)) {
    return 0;
  }
  iVar6 = 0;
  iVar9 = 0;
  iVar8 = 0;
  if (param_2 == 0) {
    iVar8 = OPENSSL_sk_value(param_1,0);
    param_2 = *(int *)(iVar8 + 0xa8);
    if (param_2 == 0) {
      uStack_34 = 1;
      iVar1 = 0;
      goto LAB_00166776;
    }
    iVar9 = 1;
  }
  iVar1 = X509v3_addr_is_canonical(param_2);
  if (iVar1 != 0) {
    OPENSSL_sk_set_cmp_func(param_2,&LAB_00164c94_1);
    iVar1 = OPENSSL_sk_dup(param_2);
    if (iVar1 != 0) {
      uStack_34 = 1;
      iVar2 = OPENSSL_sk_num(param_1);
      if (iVar9 < iVar2) {
        do {
          iVar8 = OPENSSL_sk_value(param_1,iVar9);
          iVar2 = X509v3_addr_is_canonical(*(undefined4 *)(iVar8 + 0xa8));
          if (iVar2 == 0) {
LAB_00166864:
            uStack_34 = 0;
            goto LAB_00166776;
          }
          if (*(int *)(iVar8 + 0xa8) == 0) {
            iVar2 = 0;
            while( true ) {
              iVar3 = OPENSSL_sk_num(iVar1);
              if (iVar3 <= iVar2) break;
              iVar3 = OPENSSL_sk_value(iVar1,iVar2);
              iVar2 = iVar2 + 1;
              if (**(int **)(iVar3 + 4) != 0) goto LAB_00166864;
            }
          }
          else {
            OPENSSL_sk_set_cmp_func(*(int *)(iVar8 + 0xa8),&LAB_00164c94_1);
            for (iVar2 = 0; iVar3 = OPENSSL_sk_num(iVar1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
              iVar3 = OPENSSL_sk_value(iVar1,iVar2);
              uVar4 = OPENSSL_sk_find(*(undefined4 *)(iVar8 + 0xa8),iVar3);
              iVar5 = OPENSSL_sk_value(*(undefined4 *)(iVar8 + 0xa8),uVar4);
              if (iVar5 == 0) {
                if (**(int **)(iVar3 + 4) == 1) goto LAB_00166864;
              }
              else if (**(int **)(iVar5 + 4) == 1) {
                if (**(int **)(iVar3 + 4) != 0) {
                  iVar7 = (*(int **)(iVar3 + 4))[1];
                  iVar10 = (*(int **)(iVar5 + 4))[1];
                  X509v3_addr_get_afi(iVar3);
                  if ((iVar10 != iVar7 && iVar7 != 0) &&
                     ((iVar10 == 0 || (iVar3 = FUN_001655a0(iVar10), iVar3 == 0))))
                  goto LAB_00166864;
                }
                OPENSSL_sk_set(iVar1,iVar2,iVar5);
              }
            }
          }
          iVar9 = iVar9 + 1;
          iVar2 = OPENSSL_sk_num(param_1);
        } while (iVar9 < iVar2);
      }
      iVar9 = *(int *)(iVar8 + 0xa8);
      if (iVar9 != 0) {
        while( true ) {
          iVar9 = OPENSSL_sk_num(iVar9);
          if (iVar9 <= iVar6) break;
          iVar9 = OPENSSL_sk_value(*(undefined4 *)(iVar8 + 0xa8),iVar6);
          if ((**(int **)(iVar9 + 4) == 0) && (iVar9 = OPENSSL_sk_find(iVar1,iVar9), -1 < iVar9)) {
            uStack_34 = 0;
            break;
          }
          iVar9 = *(int *)(iVar8 + 0xa8);
          iVar6 = iVar6 + 1;
        }
      }
      goto LAB_00166776;
    }
    ERR_put_error(0x22,0xa6,0x41,"crypto/x509v3/v3_addr.c",0x4bb);
  }
  uStack_34 = 0;
  iVar1 = 0;
LAB_00166776:
  OPENSSL_sk_free(iVar1);
  return uStack_34;
}
