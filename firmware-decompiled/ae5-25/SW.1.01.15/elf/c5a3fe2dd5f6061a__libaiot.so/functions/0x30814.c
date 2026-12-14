// 功能：实现 mbedtls_mpi_exp_mod：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_init、memset、mbedtls_mpi_bitlen、mbedtls_mpi_grow，操作全局量 LAB_00030c2e、LAB_00030a2c，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_exp_mod
// 地址：0x30814
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_exp_mod(undefined4 *param_1,int *param_2,int param_3,int param_4,undefined4 *param_5
                       )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 local_65c;
  undefined4 local_658;
  undefined4 uStack_654;
  undefined4 local_650;
  undefined1 auStack_64c [12];
  int local_640 [3];
  undefined4 local_634;
  undefined4 uStack_630;
  undefined4 *local_62c;
  undefined1 auStack_628 [12];
  undefined1 auStack_61c [1528];

  iVar1 = mbedtls_mpi_cmp_int(param_4,0);
  if (((iVar1 < 1) || (uVar5 = **(uint **)(param_4 + 8) & 1, uVar5 == 0)) ||
     (iVar1 = mbedtls_mpi_cmp_int(param_3,0), iVar1 < 0)) {
    return -4;
  }
  iVar12 = 3;
  iVar3 = **(int **)(param_4 + 8);
  iVar1 = ((iVar3 + 2) * 2 & 8U) + iVar3;
  do {
    iVar12 = iVar12 + -1;
    iVar1 = (2 - iVar1 * iVar3) * iVar1;
  } while (iVar12 != 0);
  mbedtls_mpi_init(&local_658);
  mbedtls_mpi_init(auStack_64c);
  mbedtls_mpi_init(local_640);
  memset(auStack_628,0,0x600);
  uVar2 = mbedtls_mpi_bitlen(param_3);
  if (uVar2 < 0x2a0) {
    if (uVar2 < 0xf0) {
      if (uVar2 < 0x50) {
        uVar6 = uVar5;
        if (0x17 < uVar2) {
          uVar6 = 3;
        }
      }
      else {
        uVar6 = 4;
      }
    }
    else {
      uVar6 = 5;
    }
  }
  else {
    uVar6 = 6;
  }
  iVar12 = *(int *)(param_4 + 4) + 1;
  iVar3 = mbedtls_mpi_grow(param_1);
  if (iVar3 == 0) {
    iVar3 = mbedtls_mpi_grow(auStack_61c,iVar12);
    if ((iVar3 == 0) && (iVar3 = mbedtls_mpi_grow(auStack_64c,iVar12 * 2), iVar3 == 0)) {
      iVar12 = *param_2;
      if (iVar12 == -1) {
        iVar3 = mbedtls_mpi_copy(local_640,param_2);
        if (iVar3 != 0) goto LAB_00030c2e;
        local_640[0] = 1;
        param_2 = local_640;
      }
      if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
        iVar3 = mbedtls_mpi_lset(&local_658,1);
        if ((iVar3 != 0) ||
           ((iVar3 = mbedtls_mpi_shift_l(&local_658,*(int *)(param_4 + 4) << 6), iVar3 != 0 ||
            (iVar3 = mbedtls_mpi_mod_mpi(&local_658,&local_658,param_4), iVar3 != 0))))
        goto LAB_00030c2e;
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = local_658;
          param_5[1] = uStack_654;
          param_5[2] = local_650;
        }
      }
      else {
        local_658 = *param_5;
        uStack_654 = param_5[1];
        local_650 = param_5[2];
      }
      iVar3 = mbedtls_mpi_cmp_mpi(param_2,param_4);
      if (iVar3 < 0) {
        iVar3 = mbedtls_mpi_copy(auStack_61c,param_2);
      }
      else {
        iVar3 = mbedtls_mpi_mod_mpi(auStack_61c,param_2,param_4);
      }
      if (iVar3 == 0) {
        iVar1 = -iVar1;
        iVar3 = FUN_0002fc16(auStack_61c,&local_658,param_4,iVar1,auStack_64c);
        if ((iVar3 == 0) && (iVar3 = mbedtls_mpi_copy(param_1,&local_658), iVar3 == 0)) {
          local_62c = &local_65c;
          local_634 = 1;
          uStack_630 = 1;
          local_65c = 1;
          iVar3 = FUN_0002fc16(param_1,&local_634,param_4,iVar1,auStack_64c);
          if (iVar3 == 0) {
            if (uVar6 != 1) {
              uVar14 = uVar6 - 1;
              puVar8 = auStack_628 + (0xc << (uVar14 & 0xff));
              uVar2 = 1 << (uVar14 & 0xff);
              iVar3 = mbedtls_mpi_grow(puVar8,*(int *)(param_4 + 4) + 1);
              if ((iVar3 != 0) || (iVar3 = mbedtls_mpi_copy(puVar8,auStack_61c), iVar3 != 0))
              goto LAB_00030c2e;
              uVar9 = 0;
              do {
                iVar3 = FUN_0002fc16(puVar8,puVar8,param_4,iVar1,auStack_64c);
                if (iVar3 != 0) goto LAB_00030c2e;
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar14);
              while (uVar2 = uVar2 + 1, uVar2 < (uint)(1 << uVar6)) {
                puVar11 = puVar8 + 0xc;
                iVar3 = mbedtls_mpi_grow(puVar11,*(int *)(param_4 + 4) + 1);
                if (((iVar3 != 0) || (iVar3 = mbedtls_mpi_copy(puVar11,puVar8), iVar3 != 0)) ||
                   (iVar3 = FUN_0002fc16(puVar11,auStack_61c,param_4,iVar1,auStack_64c), iVar3 != 0)
                   ) goto LAB_00030c2e;
                puVar8 = puVar11;
              }
            }
            uVar2 = 0;
            uVar10 = 0;
            uVar14 = 0;
            iVar13 = *(int *)(param_3 + 4);
            uVar9 = 0;
            do {
              if (uVar10 == 0) {
                if (iVar13 == 0) {
                  uVar5 = 0;
                  goto LAB_00030a2c;
                }
                iVar13 = iVar13 + -1;
                uVar10 = 0x20;
              }
              uVar10 = uVar10 - 1;
              uVar7 = *(uint *)(*(int *)(param_3 + 8) + iVar13 * 4) >> (uVar10 & 0xff) & 1;
              uVar4 = uVar9 | uVar7;
              if ((uVar9 | uVar7) != 0) {
                if ((uVar7 == 0) && (uVar9 == 1)) {
                  iVar3 = FUN_0002fc16(param_1,param_1,param_4,iVar1,auStack_64c);
                  if (iVar3 != 0) break;
                  uVar4 = uVar9;
                }
                else {
                  uVar2 = uVar2 + 1;
                  uVar14 = uVar14 | uVar7 << (uVar6 - uVar2 & 0xff);
                  if (uVar6 == uVar2) {
                    uVar9 = 0;
                    do {
                      iVar3 = FUN_0002fc16(param_1,param_1,param_4,iVar1,auStack_64c);
                      if (iVar3 != 0) goto LAB_00030c2e;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar2);
                    iVar3 = FUN_0002fc16(param_1,auStack_628 + uVar14 * 0xc,param_4,iVar1,
                                         auStack_64c);
                    if (iVar3 != 0) break;
                    uVar2 = 0;
                    uVar14 = 0;
                    uVar4 = uVar5;
                  }
                  else {
                    uVar4 = 2;
                  }
                }
              }
              uVar9 = uVar4;
            } while( true );
          }
        }
      }
    }
  }
LAB_00030c2e:
  for (uVar5 = 1 << (uVar6 - 1 & 0xff); uVar5 < (uint)(1 << uVar6); uVar5 = uVar5 + 1) {
    mbedtls_mpi_free(auStack_628 + uVar5 * 0xc);
  }
  mbedtls_mpi_free(auStack_61c);
  mbedtls_mpi_free(auStack_64c);
  mbedtls_mpi_free(local_640);
  if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
    mbedtls_mpi_free(&local_658);
    return iVar3;
  }
  return iVar3;
LAB_00030a2c:
  if (uVar5 == uVar2) goto code_r0x00030a32;
  iVar3 = FUN_0002fc16(param_1,param_1,param_4,iVar1,auStack_64c);
  if ((iVar3 != 0) ||
     ((uVar14 = uVar14 << 1, (1 << uVar6 & uVar14) != 0 &&
      (iVar3 = FUN_0002fc16(param_1,auStack_61c,param_4,iVar1,auStack_64c), iVar3 != 0))))
  goto LAB_00030c2e;
  uVar5 = uVar5 + 1;
  goto LAB_00030a2c;
code_r0x00030a32:
  local_62c = &local_65c;
  local_65c = 1;
  local_634 = 1;
  uStack_630 = 1;
  iVar3 = FUN_0002fc16(param_1,&local_634,param_4,iVar1,auStack_64c);
  if (((iVar3 == 0) && (iVar12 == -1)) &&
     ((*(int *)(param_3 + 4) != 0 && (**(int **)(param_3 + 8) << 0x1f < 0)))) {
    *param_1 = 0xffffffff;
    iVar3 = mbedtls_mpi_add_mpi(param_1,param_4,param_1);
  }
  goto LAB_00030c2e;
}
