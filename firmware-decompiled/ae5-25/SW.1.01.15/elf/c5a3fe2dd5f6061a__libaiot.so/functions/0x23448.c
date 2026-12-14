// 功能：实现 mbedtls_rsa_validate_params：检查条件或比较数据并返回判断结果；调用 mbedtls_mpi_init、mbedtls_mpi_mul_mpi、mbedtls_mpi_cmp_int、mbedtls_mpi_cmp_mpi、mbedtls_mpi_sub_int，操作全局量 LAB_0002351c、LAB_0002353c，根据条件分支处理。
// 名称：mbedtls_rsa_validate_params
// 地址：0x23448
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_validate_params
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
              undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  if (param_6 == 0) {
    if ((param_2 == 0) || (param_3 == 0)) goto LAB_0002351c;
LAB_0002353c:
    if (param_1 != 0) {
      iVar1 = mbedtls_mpi_mul_mpi(auStack_40,param_2,param_3);
      if (iVar1 != 0) goto LAB_00023484;
      iVar1 = mbedtls_mpi_cmp_int(param_1,1);
      if ((iVar1 < 1) || (iVar1 = mbedtls_mpi_cmp_mpi(auStack_40,param_1), iVar1 != 0))
      goto LAB_00023482;
      goto LAB_000234cc;
    }
LAB_00023542:
    if (((param_3 == 0) || (param_4 == 0)) || (param_5 == 0)) goto LAB_000234d8;
    iVar1 = mbedtls_mpi_cmp_int(param_2,1);
    if ((0 < iVar1) && (iVar1 = mbedtls_mpi_cmp_int(param_3,1), 0 < iVar1)) {
      iVar1 = mbedtls_mpi_mul_mpi(auStack_40,param_4,param_5);
      if ((iVar1 != 0) ||
         (((iVar1 = mbedtls_mpi_sub_int(auStack_40,auStack_40,1), iVar1 != 0 ||
           (iVar1 = mbedtls_mpi_sub_int(auStack_34,param_2,1), iVar1 != 0)) ||
          (iVar1 = mbedtls_mpi_mod_mpi(auStack_40,auStack_40,auStack_34), iVar1 != 0))))
      goto LAB_00023484;
      iVar1 = mbedtls_mpi_cmp_int(auStack_40,0);
      if (iVar1 == 0) {
        iVar1 = mbedtls_mpi_mul_mpi(auStack_40,param_4,param_5);
        if (((iVar1 != 0) || (iVar1 = mbedtls_mpi_sub_int(auStack_40,auStack_40,1), iVar1 != 0)) ||
           ((iVar1 = mbedtls_mpi_sub_int(auStack_34,param_3,1), iVar1 != 0 ||
            (iVar1 = mbedtls_mpi_mod_mpi(auStack_40,auStack_40,auStack_34), iVar1 != 0))))
        goto LAB_00023484;
        iVar1 = mbedtls_mpi_cmp_int(auStack_40,0);
        if (iVar1 == 0) goto LAB_000234d8;
      }
    }
  }
  else if ((param_2 == 0) || (iVar1 = mbedtls_mpi_is_prime(param_2,param_6,param_7), iVar1 == 0)) {
    if (param_3 != 0) {
      iVar1 = mbedtls_mpi_is_prime(param_3,param_6,param_7);
      if (iVar1 != 0) goto LAB_00023482;
      if (param_2 != 0) goto LAB_0002353c;
    }
LAB_0002351c:
    if (param_1 != 0) {
LAB_000234cc:
      if (((param_4 != 0) && (param_5 != 0)) &&
         ((iVar1 = mbedtls_mpi_cmp_int(param_4,1), iVar1 < 1 ||
          (((iVar1 = mbedtls_mpi_cmp_int(param_5,1), iVar1 < 1 ||
            (iVar1 = mbedtls_mpi_cmp_mpi(param_4,param_1), -1 < iVar1)) ||
           (iVar1 = mbedtls_mpi_cmp_mpi(param_5,param_1), -1 < iVar1)))))) goto LAB_00023482;
      if (param_2 != 0) goto LAB_00023542;
    }
LAB_000234d8:
    iVar1 = 0;
    goto LAB_00023484;
  }
LAB_00023482:
  iVar1 = -0x4200;
LAB_00023484:
  mbedtls_mpi_free(auStack_40);
  mbedtls_mpi_free(auStack_34);
  if ((iVar1 != 0) && (iVar1 != -0x4200)) {
    iVar1 = iVar1 + -0x4200;
  }
  return iVar1;
}
