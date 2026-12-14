// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN_000748ec、OPENSSL_sk_new_null、ERR_put_error、CRYPTO_zalloc，使用字符串 "crypto/asn1/tasn_new.c"，并访问全局量 LAB_00074a04，按多分支选择处理路径。
// 名称：FUN_00074944
// 地址：0x74944
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000749a4) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00074944(int *******param_1,uint param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int ******ppppppiVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *******pppppppiVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *******local_24 [2];

  uVar8 = param_2 & 0x1000;
  pppppppiVar7 = param_1;
  if (uVar8 != 0) {
    local_24[0] = param_1;
    pppppppiVar7 = (int *******)local_24;
  }
  if ((param_2 & 1) != 0) {
    if ((param_2 & 0x306) == 0) {
      FUN_000748ec(pppppppiVar7,param_3);
      return 1;
    }
    *pppppppiVar7 = (int ******)0x0;
    return 1;
  }
  if ((param_2 & 0x300) != 0) {
    *pppppppiVar7 = (int ******)0x0;
    return 1;
  }
  if ((param_2 & 6) != 0) {
    ppppppiVar2 = (int ******)OPENSSL_sk_new_null(param_1);
    if (ppppppiVar2 == (int ******)0x0) {
      ERR_put_error(0xd,0x85,0x41,"crypto/asn1/tasn_new.c",0xe7);
      return 0;
    }
    *pppppppiVar7 = ppppppiVar2;
    return 1;
  }
  iVar6 = *(int *)(param_3 + 0x10);
  if (iVar6 == 0) {
    switch(*param_3) {
    case 0:
      goto switchD_000749aa_caseD_0;
    case 1:
    case 6:
      pcVar9 = (code *)0x0;
      goto LAB_00074a04;
    case 2:
      pcVar9 = (code *)0x0;
      goto LAB_00074ad0;
    default:
      goto switchD_000749aa_caseD_3;
    case 5:
      goto switchD_000749aa_caseD_5;
    }
  }
  pcVar9 = *(code **)(iVar6 + 0x10);
  switch(*param_3) {
  case 0:
switchD_000749aa_caseD_0:
    puVar10 = *(undefined4 **)(param_3 + 8);
    if (puVar10 == (undefined4 *)0x0) goto switchD_000749aa_caseD_5;
    iVar6 = FUN_00074944(pppppppiVar7,*puVar10,puVar10[4]);
    break;
  case 1:
  case 6:
    if (pcVar9 != (code *)0x0) {
      iVar6 = (*pcVar9)(0,pppppppiVar7,param_3);
      if (iVar6 == 0) goto LAB_00074b08;
      if (iVar6 == 2) {
        return 1;
      }
    }
LAB_00074a04:
    if (uVar8 == 0) {
      ppppppiVar2 = (int ******)
                    CRYPTO_zalloc(*(undefined4 *)(param_3 + 0x14),"crypto/asn1/tasn_new.c",0x7a);
      *pppppppiVar7 = ppppppiVar2;
      if (ppppppiVar2 == (int ******)0x0) goto LAB_00074a92;
      iVar6 = FUN_000760b8(pppppppiVar7,0,param_3);
      if (iVar6 < 0) {
        CRYPTO_free(*pppppppiVar7);
        *pppppppiVar7 = (int ******)0x0;
        goto LAB_00074a92;
      }
    }
    else {
      memset(*pppppppiVar7,0,*(size_t *)(param_3 + 0x14));
      iVar6 = FUN_000760b8(pppppppiVar7,0,param_3);
      if (iVar6 < 0) goto LAB_00074a92;
    }
    FUN_00076158(pppppppiVar7,param_3);
    puVar10 = *(undefined4 **)(param_3 + 8);
    if (0 < *(int *)(param_3 + 0xc)) {
      iVar6 = 0;
      do {
        uVar3 = FUN_000762a0(pppppppiVar7,puVar10);
        puVar1 = puVar10 + 4;
        uVar5 = *puVar10;
        iVar6 = iVar6 + 1;
        puVar10 = puVar10 + 5;
        iVar4 = FUN_00074944(uVar3,uVar5,*puVar1);
        if (iVar4 == 0) {
          FUN_000744c8(pppppppiVar7,param_3,uVar8);
          goto LAB_00074a92;
        }
      } while (iVar6 < *(int *)(param_3 + 0xc));
    }
    goto joined_r0x00074aea;
  case 2:
    if (pcVar9 != (code *)0x0) {
      iVar6 = (*pcVar9)(0,pppppppiVar7,param_3);
      if (iVar6 == 0) goto LAB_00074b08;
      if (iVar6 == 2) {
        return 1;
      }
    }
LAB_00074ad0:
    if (uVar8 == 0) {
      ppppppiVar2 = (int ******)
                    CRYPTO_zalloc(*(undefined4 *)(param_3 + 0x14),"crypto/asn1/tasn_new.c",0x61);
      *pppppppiVar7 = ppppppiVar2;
      if (ppppppiVar2 == (int ******)0x0) goto LAB_00074a92;
    }
    else {
      memset(*pppppppiVar7,0,*(size_t *)(param_3 + 0x14));
    }
    FUN_000760a8(pppppppiVar7,0xffffffff,param_3);
joined_r0x00074aea:
    if (pcVar9 == (code *)0x0) {
      return 1;
    }
    iVar6 = (*pcVar9)(1,pppppppiVar7,param_3,0);
    if (iVar6 != 0) {
      return 1;
    }
    FUN_000744c8(pppppppiVar7,param_3,uVar8);
LAB_00074b08:
    ERR_put_error(0xd,0x79,100,"crypto/asn1/tasn_new.c",0xa1);
    return 0;
  default:
    goto switchD_000749aa_caseD_3;
  case 4:
    if (*(code **)(iVar6 + 4) == (code *)0x0) {
      return 1;
    }
    iVar6 = (**(code **)(iVar6 + 4))(pppppppiVar7,param_3);
    break;
  case 5:
    goto switchD_000749aa_caseD_5;
  }
joined_r0x00074aba:
  if (iVar6 != 0) {
switchD_000749aa_caseD_3:
    return 1;
  }
LAB_00074a92:
  ERR_put_error(0xd,0x79,0x41,"crypto/asn1/tasn_new.c",0x98);
  return 0;
switchD_000749aa_caseD_5:
  iVar6 = FUN_0007474c(pppppppiVar7,param_3,uVar8);
  goto joined_r0x00074aba;
}
