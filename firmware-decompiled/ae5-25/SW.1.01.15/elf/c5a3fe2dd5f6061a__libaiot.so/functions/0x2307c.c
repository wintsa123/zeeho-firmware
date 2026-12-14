// 功能：实现 mbedtls_rsa_deduce_primes：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_cmp_mpi、mbedtls_mpi_init、mbedtls_mpi_mul_mpi、mbedtls_mpi_sub_int，操作全局量 DAT_0003c6e0、UNK_0003c710，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_rsa_deduce_primes
// 地址：0x2307c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_deduce_primes
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort uVar10;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined4 local_60 [3];
  undefined2 auStack_54 [24];

  puVar2 = local_60;
  puVar3 = &DAT_0003c6e0;
  do {
    puVar8 = puVar3;
    puVar7 = puVar2;
    uVar6 = puVar8[1];
    *puVar7 = *puVar8;
    puVar7[1] = uVar6;
    puVar2 = puVar7 + 2;
    puVar3 = puVar8 + 2;
  } while (puVar8 + 2 != (undefined4 *)&UNK_0003c710);
  uVar1 = *(undefined2 *)(puVar8 + 3);
  puVar7[2] = 0xefe9e5e3;
  *(undefined2 *)(puVar7 + 3) = uVar1;
  if (((((param_4 == 0) || (param_5 == 0)) || (*(int *)(param_4 + 8) != 0)) ||
      (((*(int *)(param_5 + 8) != 0 || (iVar5 = mbedtls_mpi_cmp_int(param_1), iVar5 < 1)) ||
       ((iVar5 = mbedtls_mpi_cmp_int(param_3,1), iVar5 < 1 ||
        ((iVar5 = mbedtls_mpi_cmp_mpi(param_3,param_1), -1 < iVar5 ||
         (iVar5 = mbedtls_mpi_cmp_int(param_2,1), iVar5 < 1)))))))) ||
     (iVar5 = mbedtls_mpi_cmp_mpi(param_2,param_1), -1 < iVar5)) {
    return -4;
  }
  mbedtls_mpi_init(auStack_6c);
  mbedtls_mpi_init(auStack_78);
  iVar5 = mbedtls_mpi_mul_mpi(auStack_78,param_3,param_2);
  if ((iVar5 == 0) && (iVar5 = mbedtls_mpi_sub_int(auStack_78,auStack_78,1), iVar5 == 0)) {
    uVar4 = mbedtls_mpi_lsb(auStack_78);
    if (uVar4 != 0) {
      iVar5 = mbedtls_mpi_shift_r(auStack_78,uVar4);
      if (iVar5 != 0) goto LAB_0002314e;
      uVar9 = (uint)((**(uint **)(param_1 + 8) & 7) == 1);
      do {
        mbedtls_mpi_lset(auStack_6c,*(undefined1 *)((int)local_60 + uVar9));
        iVar5 = mbedtls_mpi_gcd(param_4,auStack_6c,param_1);
        if (iVar5 != 0) goto LAB_0002314e;
        iVar5 = mbedtls_mpi_cmp_int(param_4,1);
        if (iVar5 == 0) {
          iVar5 = mbedtls_mpi_exp_mod(auStack_6c,auStack_6c,auStack_78,param_1,param_5);
          if (iVar5 != 0) goto LAB_0002314e;
          uVar10 = 1;
          do {
            iVar5 = mbedtls_mpi_cmp_int(auStack_6c,1);
            if (iVar5 == 0) break;
            iVar5 = mbedtls_mpi_add_int(auStack_6c,auStack_6c,1);
            if ((iVar5 != 0) || (iVar5 = mbedtls_mpi_gcd(param_4,auStack_6c,param_1), iVar5 != 0))
            goto LAB_0002314e;
            iVar5 = mbedtls_mpi_cmp_int(param_4,1);
            if ((iVar5 == 1) && (iVar5 = mbedtls_mpi_cmp_mpi(param_4,param_1), iVar5 == -1)) {
              iVar5 = mbedtls_mpi_div_mpi(param_5,0,param_1,param_4);
              goto LAB_0002314e;
            }
            iVar5 = mbedtls_mpi_sub_int(auStack_6c,auStack_6c,1);
            if (((iVar5 != 0) ||
                (iVar5 = mbedtls_mpi_mul_mpi(auStack_6c,auStack_6c,auStack_6c), iVar5 != 0)) ||
               (iVar5 = mbedtls_mpi_mod_mpi(auStack_6c,auStack_6c,param_1), iVar5 != 0))
            goto LAB_0002314e;
            uVar10 = uVar10 + 1;
          } while (uVar10 <= uVar4);
          iVar5 = mbedtls_mpi_cmp_int(auStack_6c,1);
          if (iVar5 != 0) break;
        }
        uVar9 = uVar9 + 1;
      } while ((uVar9 & 0xffff) < 0x36);
    }
    iVar5 = -4;
  }
LAB_0002314e:
  mbedtls_mpi_free(auStack_6c);
  mbedtls_mpi_free(auStack_78);
  return iVar5;
}
