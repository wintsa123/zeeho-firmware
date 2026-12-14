// 功能：实现 mbedtls_mpi_inv_mod：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_init、mbedtls_mpi_gcd、mbedtls_mpi_mod_mpi、mbedtls_mpi_copy，操作全局量 LAB_000311ba、LAB_00031160，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_inv_mod
// 地址：0x30ff4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_inv_mod(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [8];
  int *local_74;
  undefined1 auStack_70 [8];
  uint *local_68;
  undefined1 auStack_64 [8];
  int *local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [8];
  int *local_44;
  undefined1 auStack_40 [8];
  int *local_38;
  undefined1 auStack_34 [8];
  int *local_2c;

  iVar1 = mbedtls_mpi_cmp_int(param_3,1);
  if (iVar1 < 1) {
    return -4;
  }
  mbedtls_mpi_init(auStack_88);
  mbedtls_mpi_init(auStack_7c);
  mbedtls_mpi_init(auStack_70);
  mbedtls_mpi_init(auStack_64);
  mbedtls_mpi_init(auStack_94);
  mbedtls_mpi_init(auStack_58);
  mbedtls_mpi_init(auStack_4c);
  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  iVar1 = mbedtls_mpi_gcd(auStack_94,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = mbedtls_mpi_cmp_int(auStack_94,1);
    if (iVar1 == 0) {
      iVar1 = mbedtls_mpi_mod_mpi(auStack_88,param_2,param_3);
      if (((((iVar1 == 0) && (iVar1 = mbedtls_mpi_copy(auStack_7c,auStack_88), iVar1 == 0)) &&
           (iVar1 = mbedtls_mpi_copy(auStack_58,param_3), iVar1 == 0)) &&
          ((iVar1 = mbedtls_mpi_copy(auStack_4c,param_3), iVar1 == 0 &&
           (iVar1 = mbedtls_mpi_lset(auStack_70,1), iVar1 == 0)))) &&
         ((iVar1 = mbedtls_mpi_lset(auStack_64), iVar1 == 0 &&
          (iVar1 = mbedtls_mpi_lset(auStack_40), iVar1 == 0)))) {
        iVar1 = mbedtls_mpi_lset(auStack_34,1);
        if (iVar1 == 0) {
          while( true ) {
            while (*local_74 << 0x1f < 0) {
              while (-1 < *local_44 << 0x1f) {
                iVar1 = mbedtls_mpi_shift_r(auStack_4c,1);
                if ((iVar1 != 0) ||
                   ((((*local_38 << 0x1f < 0 || (*local_2c << 0x1f < 0)) &&
                     ((iVar1 = mbedtls_mpi_add_mpi(auStack_40,auStack_40,auStack_58), iVar1 != 0 ||
                      (iVar1 = mbedtls_mpi_sub_mpi(auStack_34,auStack_34,auStack_88), iVar1 != 0))))
                    || ((iVar1 = mbedtls_mpi_shift_r(auStack_40,1), iVar1 != 0 ||
                        (iVar1 = mbedtls_mpi_shift_r(auStack_34,1), iVar1 != 0))))))
                goto LAB_000311ba;
              }
              iVar1 = mbedtls_mpi_cmp_mpi(auStack_7c,auStack_4c);
              puVar3 = auStack_64;
              if (iVar1 < 0) {
                iVar1 = mbedtls_mpi_sub_mpi(auStack_4c,auStack_4c,auStack_7c);
                if ((iVar1 != 0) ||
                   (iVar1 = mbedtls_mpi_sub_mpi(auStack_40,auStack_40,auStack_70), iVar1 != 0))
                goto LAB_000311ba;
                puVar2 = auStack_34;
              }
              else {
                iVar1 = mbedtls_mpi_sub_mpi(auStack_7c,auStack_7c,auStack_4c);
                if ((iVar1 != 0) ||
                   (iVar1 = mbedtls_mpi_sub_mpi(auStack_70,auStack_70,auStack_40), iVar1 != 0))
                goto LAB_000311ba;
                puVar2 = puVar3;
                puVar3 = auStack_34;
              }
              iVar1 = mbedtls_mpi_sub_mpi(puVar2,puVar2,puVar3);
              if (iVar1 != 0) goto LAB_000311ba;
              iVar1 = mbedtls_mpi_cmp_int(auStack_7c,0);
              if (iVar1 == 0) goto LAB_00031160;
            }
            iVar1 = mbedtls_mpi_shift_r(auStack_7c,1);
            if (iVar1 != 0) break;
            if (((((*local_68 & 1) != 0) || (*local_5c << 0x1f < 0)) &&
                ((iVar1 = mbedtls_mpi_add_mpi(auStack_70,auStack_70,auStack_58), iVar1 != 0 ||
                 (iVar1 = mbedtls_mpi_sub_mpi(auStack_64,auStack_64,auStack_88), iVar1 != 0)))) ||
               ((iVar1 = mbedtls_mpi_shift_r(auStack_70,1), iVar1 != 0 ||
                (iVar1 = mbedtls_mpi_shift_r(auStack_64,1), iVar1 != 0)))) break;
          }
        }
      }
    }
    else {
      iVar1 = -0xe;
    }
  }
  goto LAB_000311ba;
  while (iVar1 = mbedtls_mpi_add_mpi(auStack_40,auStack_40,param_3), iVar1 == 0) {
LAB_00031160:
    iVar1 = mbedtls_mpi_cmp_int(auStack_40,0);
    if (-1 < iVar1) goto LAB_0003116e;
  }
  goto LAB_000311ba;
  while (iVar1 = mbedtls_mpi_sub_mpi(auStack_40,auStack_40,param_3), iVar1 == 0) {
LAB_0003116e:
    iVar1 = mbedtls_mpi_cmp_mpi(auStack_40,param_3);
    if (iVar1 < 0) {
      iVar1 = mbedtls_mpi_copy(param_1,auStack_40);
      break;
    }
  }
LAB_000311ba:
  mbedtls_mpi_free(auStack_88);
  mbedtls_mpi_free(auStack_7c);
  mbedtls_mpi_free(auStack_70);
  mbedtls_mpi_free(auStack_64);
  mbedtls_mpi_free(auStack_94);
  mbedtls_mpi_free(auStack_58);
  mbedtls_mpi_free(auStack_4c);
  mbedtls_mpi_free(auStack_40);
  mbedtls_mpi_free(auStack_34);
  return iVar1;
}
