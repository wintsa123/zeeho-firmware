// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_sub_int、mbedtls_mpi_lsb、mbedtls_mpi_copy、mbedtls_mpi_shift_r，操作全局量 LAB_00030f0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030dda
// 地址：0x30dda
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00030dda(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_78;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [8];
  uint *local_38;
  undefined1 auStack_34 [16];

  mbedtls_mpi_init(auStack_64);
  mbedtls_mpi_init(auStack_58);
  mbedtls_mpi_init(auStack_4c);
  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  iVar1 = mbedtls_mpi_sub_int(auStack_64,param_1,1);
  if (iVar1 == 0) {
    uVar2 = mbedtls_mpi_lsb(auStack_64);
    iVar1 = mbedtls_mpi_copy(auStack_58,auStack_64);
    if ((iVar1 == 0) && (iVar1 = mbedtls_mpi_shift_r(auStack_58,uVar2), iVar1 == 0)) {
      uVar3 = mbedtls_mpi_bitlen(param_1);
      if (uVar3 < 0x514) {
        if (uVar3 < 0x352) {
          if (uVar3 < 0x28a) {
            if (uVar3 < 0x15e) {
              if (uVar3 < 0xfa) {
                if (uVar3 < 0x96) {
                  iVar5 = 0x1b;
                }
                else {
                  iVar5 = 0x12;
                }
              }
              else {
                iVar5 = 0xc;
              }
            }
            else {
              iVar5 = 8;
            }
          }
          else {
            iVar5 = 4;
          }
        }
        else {
          iVar5 = 3;
        }
      }
      else {
        iVar5 = 2;
      }
      local_78 = 0;
      do {
        iVar1 = mbedtls_mpi_fill_random(auStack_40,*(int *)(param_1 + 4) << 2,param_2,param_3);
        if (iVar1 != 0) break;
        iVar1 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_64);
        if (-1 < iVar1) {
          iVar1 = mbedtls_mpi_bitlen(auStack_40);
          iVar6 = mbedtls_mpi_bitlen(auStack_64);
          iVar1 = mbedtls_mpi_shift_r(auStack_40,(iVar1 + 1) - iVar6);
          if (iVar1 != 0) break;
        }
        iVar6 = 0x20;
        *local_38 = *local_38 | 3;
        do {
          iVar1 = mbedtls_mpi_fill_random(auStack_40,*(int *)(param_1 + 4) << 2,param_2,param_3);
          if (iVar1 != 0) goto LAB_00030f0c;
          uVar3 = mbedtls_mpi_bitlen(auStack_40);
          uVar4 = mbedtls_mpi_bitlen(auStack_64);
          if ((uVar4 < uVar3) && (iVar1 = mbedtls_mpi_shift_r(auStack_40,uVar3 - uVar4), iVar1 != 0)
             ) goto LAB_00030f0c;
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            return -0xe;
          }
          iVar1 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_64);
        } while ((-1 < iVar1) || (iVar1 = mbedtls_mpi_cmp_int(auStack_40,1), iVar1 < 1));
        iVar1 = mbedtls_mpi_exp_mod(auStack_40,auStack_40,auStack_58,param_1,auStack_34);
        if (iVar1 != 0) break;
        iVar6 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_64);
        if ((iVar6 != 0) && (iVar6 = mbedtls_mpi_cmp_int(auStack_40,1), iVar6 != 0)) {
          uVar3 = 1;
          while ((uVar3 < uVar2 && (iVar6 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_64), iVar6 != 0))
                ) {
            iVar6 = mbedtls_mpi_mul_mpi(auStack_4c,auStack_40,auStack_40);
            if ((iVar6 != 0) ||
               (iVar6 = mbedtls_mpi_mod_mpi(auStack_40,auStack_4c,param_1), iVar6 != 0)) {
              iVar1 = iVar6;
              goto LAB_00030f0c;
            }
            iVar6 = mbedtls_mpi_cmp_int(auStack_40,1);
            if (iVar6 == 0) break;
            uVar3 = uVar3 + 1;
          }
          iVar6 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_64);
          if ((iVar6 != 0) || (iVar6 = mbedtls_mpi_cmp_int(auStack_40,1), iVar6 == 0)) {
            iVar1 = -0xe;
            break;
          }
        }
        local_78 = local_78 + 1;
      } while (iVar5 != local_78);
    }
  }
LAB_00030f0c:
  mbedtls_mpi_free(auStack_64);
  mbedtls_mpi_free(auStack_58);
  mbedtls_mpi_free(auStack_4c);
  mbedtls_mpi_free(auStack_40);
  mbedtls_mpi_free(auStack_34);
  return iVar1;
}
