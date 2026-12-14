// 功能：实现 mbedtls_rsa_private：处理相关业务逻辑；调用 FUN_000213a4、mbedtls_mpi_init、mbedtls_mpi_read_binary、mbedtls_mpi_cmp_mpi、mbedtls_mpi_copy，操作全局量 LAB_00021df8，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_rsa_private
// 地址：0x21ad0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_private(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  iVar1 = FUN_000213a4(param_1,1);
  if (iVar1 != 0) {
    return -0x4080;
  }
  mbedtls_mpi_init(auStack_a0);
  mbedtls_mpi_init(auStack_94);
  mbedtls_mpi_init(auStack_88);
  mbedtls_mpi_init(auStack_7c);
  if (param_2 != 0) {
    mbedtls_mpi_init(auStack_58);
    mbedtls_mpi_init(auStack_4c);
  }
  mbedtls_mpi_init(auStack_70);
  mbedtls_mpi_init(auStack_64);
  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  iVar1 = mbedtls_mpi_read_binary(auStack_a0,param_4,*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    iVar2 = param_1 + 8;
    iVar1 = mbedtls_mpi_cmp_mpi(auStack_a0,iVar2);
    if (iVar1 < 0) {
      iVar1 = mbedtls_mpi_copy(auStack_40,auStack_a0);
      if (iVar1 == 0) {
        local_a8 = (undefined1 *)(param_1 + 0x44);
        local_a4 = (undefined1 *)(param_1 + 0x50);
        if (param_2 != 0) {
          if (*(int *)(param_1 + 0xa0) == 0) {
            iVar4 = param_1 + 0x98;
            iVar3 = param_1 + 0x8c;
            iVar5 = 0xc;
            do {
              iVar5 = iVar5 + -1;
              if (iVar5 == 0) {
                iVar1 = -0x4480;
                goto LAB_00021df8;
              }
              iVar1 = mbedtls_mpi_fill_random(iVar4,*(int *)(param_1 + 4) + -1,param_2,param_3);
              if ((iVar1 != 0) || (iVar1 = mbedtls_mpi_gcd(iVar3,iVar4,iVar2), iVar1 != 0))
              goto LAB_00021df8;
              iVar1 = mbedtls_mpi_cmp_int(iVar3,1);
            } while (iVar1 != 0);
            iVar1 = mbedtls_mpi_inv_mod(iVar3,iVar4,iVar2);
            if (iVar1 != 0) goto LAB_00021df8;
            iVar1 = mbedtls_mpi_exp_mod(iVar3,iVar3,param_1 + 0x14,iVar2,param_1 + 0x68);
          }
          else {
            iVar3 = param_1 + 0x8c;
            iVar1 = mbedtls_mpi_mul_mpi(iVar3,iVar3,iVar3);
            if ((iVar1 != 0) || (iVar1 = mbedtls_mpi_mod_mpi(iVar3,iVar3,iVar2), iVar1 != 0))
            goto LAB_00021df8;
            iVar3 = param_1 + 0x98;
            iVar1 = mbedtls_mpi_mul_mpi(iVar3,iVar3,iVar3);
            if (iVar1 != 0) goto LAB_00021df8;
            iVar1 = mbedtls_mpi_mod_mpi(iVar3,iVar3,iVar2);
          }
          if ((((iVar1 != 0) ||
               (iVar1 = mbedtls_mpi_mul_mpi(auStack_a0,auStack_a0,param_1 + 0x8c), iVar1 != 0)) ||
              (iVar1 = mbedtls_mpi_mod_mpi(auStack_a0,auStack_a0,iVar2), iVar1 != 0)) ||
             (iVar1 = mbedtls_mpi_sub_int(auStack_94,param_1 + 0x2c,1), iVar1 != 0))
          goto LAB_00021df8;
          iVar1 = mbedtls_mpi_sub_int(auStack_88,param_1 + 0x38,1);
          if (iVar1 != 0) goto LAB_00021df8;
          iVar1 = mbedtls_mpi_fill_random(auStack_7c,0x1c,param_2,param_3);
          if (iVar1 != 0) goto LAB_00021df8;
          local_a8 = auStack_58;
          iVar1 = mbedtls_mpi_mul_mpi(local_a8,auStack_94,auStack_7c);
          if (((iVar1 != 0) ||
              (iVar1 = mbedtls_mpi_add_mpi(local_a8,local_a8,(undefined1 *)(param_1 + 0x44)),
              iVar1 != 0)) ||
             (iVar1 = mbedtls_mpi_fill_random(auStack_7c,0x1c,param_2,param_3), iVar1 != 0))
          goto LAB_00021df8;
          local_a4 = auStack_4c;
          iVar1 = mbedtls_mpi_mul_mpi(local_a4,auStack_88,auStack_7c);
          if ((iVar1 != 0) ||
             (iVar1 = mbedtls_mpi_add_mpi(local_a4,local_a4,(undefined1 *)(param_1 + 0x50)),
             iVar1 != 0)) goto LAB_00021df8;
        }
        iVar1 = mbedtls_mpi_exp_mod(auStack_70,auStack_a0,local_a8,param_1 + 0x2c,param_1 + 0x74);
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_exp_mod(auStack_64,auStack_a0,local_a4,param_1 + 0x38,param_1 + 0x80);
          if ((((((iVar1 == 0) &&
                 (iVar1 = mbedtls_mpi_sub_mpi(auStack_a0,auStack_70,auStack_64), iVar1 == 0)) &&
                (iVar1 = mbedtls_mpi_mul_mpi(auStack_70,auStack_a0,param_1 + 0x5c), iVar1 == 0)) &&
               ((iVar1 = mbedtls_mpi_mod_mpi(auStack_a0,auStack_70,param_1 + 0x2c), iVar1 == 0 &&
                (iVar1 = mbedtls_mpi_mul_mpi(auStack_70,auStack_a0,param_1 + 0x38), iVar1 == 0))))
              && (iVar1 = mbedtls_mpi_add_mpi(auStack_a0,auStack_64,auStack_70), iVar1 == 0)) &&
             ((param_2 == 0 ||
              ((iVar1 = mbedtls_mpi_mul_mpi(auStack_a0,auStack_a0,param_1 + 0x98), iVar1 == 0 &&
               (iVar1 = mbedtls_mpi_mod_mpi(auStack_a0,auStack_a0,iVar2), iVar1 == 0)))))) {
            iVar1 = mbedtls_mpi_exp_mod(auStack_34,auStack_a0,param_1 + 0x14,iVar2,param_1 + 0x68);
            if (iVar1 == 0) {
              iVar1 = mbedtls_mpi_cmp_mpi(auStack_34,auStack_40);
              if (iVar1 == 0) {
                iVar1 = mbedtls_mpi_write_binary(auStack_a0,param_5,*(undefined4 *)(param_1 + 4));
              }
              else {
                iVar1 = -0x4380;
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = -4;
    }
  }
LAB_00021df8:
  mbedtls_mpi_free(auStack_94);
  mbedtls_mpi_free(auStack_88);
  mbedtls_mpi_free(auStack_7c);
  if (param_2 != 0) {
    mbedtls_mpi_free(auStack_58);
    mbedtls_mpi_free(auStack_4c);
  }
  mbedtls_mpi_free(auStack_a0);
  mbedtls_mpi_free(auStack_70);
  mbedtls_mpi_free(auStack_64);
  mbedtls_mpi_free(auStack_34);
  mbedtls_mpi_free(auStack_40);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x4300;
  }
  return iVar1;
}
