// 功能：实现 mbedtls_rsa_gen_key：处理相关业务逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_lset、mbedtls_mpi_gen_prime、mbedtls_mpi_sub_mpi、mbedtls_mpi_bitlen，操作全局量 LAB_00022b52，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_rsa_gen_key
// 地址：0x22996
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_gen_key(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_4c [3];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  if ((((param_2 == 0) || (param_4 < 0x80)) || (param_5 < 3)) || ((int)(param_4 << 0x1f) < 0)) {
    iVar1 = -0x4080;
  }
  else {
    iVar8 = param_1 + 0x14;
    mbedtls_mpi_init(local_4c);
    mbedtls_mpi_init(auStack_40);
    mbedtls_mpi_init(auStack_34);
    iVar1 = mbedtls_mpi_lset(iVar8,param_5);
    if (iVar1 == 0) {
      uVar9 = param_4 >> 1;
      uVar4 = uVar9 - 99;
      iVar6 = param_1 + 0x38;
      if (param_4 < 200) {
        uVar4 = 0;
      }
      iVar5 = param_1 + 0x2c;
      do {
        do {
          do {
            iVar1 = mbedtls_mpi_gen_prime(iVar5,uVar9,0,param_2,param_3);
            if (iVar1 != 0) goto LAB_00022b52;
            iVar1 = mbedtls_mpi_gen_prime(iVar6,uVar9,0,param_2,param_3);
            if (iVar1 != 0) goto LAB_00022b52;
            iVar1 = mbedtls_mpi_sub_mpi(local_4c,iVar5,iVar6);
            if (iVar1 != 0) goto LAB_00022b52;
            uVar2 = mbedtls_mpi_bitlen(local_4c);
          } while (uVar2 <= uVar4);
          if (local_4c[0] < 0) {
            mbedtls_mpi_swap(iVar5,iVar6);
          }
          iVar1 = mbedtls_mpi_sub_int(iVar5,iVar5,1);
          if (((iVar1 != 0) || (iVar1 = mbedtls_mpi_sub_int(iVar6,iVar6,1), iVar1 != 0)) ||
             (iVar1 = mbedtls_mpi_mul_mpi(local_4c,iVar5,iVar6), iVar1 != 0)) goto LAB_00022b52;
          iVar1 = mbedtls_mpi_gcd(auStack_40,iVar8,local_4c);
          if (iVar1 != 0) goto LAB_00022b52;
          iVar1 = mbedtls_mpi_cmp_int(auStack_40,1);
        } while (iVar1 != 0);
        iVar1 = mbedtls_mpi_gcd(auStack_40,iVar5,iVar6);
        if (iVar1 != 0) goto LAB_00022b52;
        iVar1 = mbedtls_mpi_div_mpi(auStack_34,0,local_4c,auStack_40);
        if (iVar1 != 0) goto LAB_00022b52;
        iVar7 = param_1 + 0x20;
        iVar1 = mbedtls_mpi_inv_mod(iVar7,iVar8,auStack_34);
        if (iVar1 != 0) goto LAB_00022b52;
        uVar2 = mbedtls_mpi_bitlen(iVar7);
      } while (uVar2 <= param_4 + 1 >> 1);
      iVar1 = mbedtls_mpi_add_int(iVar5,iVar5,1);
      if ((iVar1 == 0) && (iVar1 = mbedtls_mpi_add_int(iVar6,iVar6,1), iVar1 == 0)) {
        iVar1 = mbedtls_mpi_mul_mpi(param_1 + 8,iVar5,iVar6);
        if (iVar1 == 0) {
          uVar3 = mbedtls_mpi_size(param_1 + 8);
          *(undefined4 *)(param_1 + 4) = uVar3;
          iVar1 = mbedtls_rsa_deduce_crt
                            (iVar5,iVar6,iVar7,param_1 + 0x44,param_1 + 0x50,param_1 + 0x5c);
          if (iVar1 == 0) {
            iVar1 = mbedtls_rsa_check_privkey(param_1);
          }
        }
      }
    }
LAB_00022b52:
    mbedtls_mpi_free(local_4c);
    mbedtls_mpi_free(auStack_40);
    mbedtls_mpi_free(auStack_34);
    if (iVar1 != 0) {
      mbedtls_rsa_free(param_1);
      iVar1 = iVar1 + -0x4180;
    }
  }
  return iVar1;
}
