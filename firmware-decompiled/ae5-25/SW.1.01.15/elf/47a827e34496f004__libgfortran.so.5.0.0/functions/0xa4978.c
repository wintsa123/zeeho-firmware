// 功能：实现 _gfortran_fstat_i4_sub：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00098f1c、__fxstat64、__errno_location，使用字符串 "Array rank of SARRAY is not 1."，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fstat_i4_sub
// 地址：0xa4978
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fstat_i4_sub(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  stat64 local_88;

  if ((char)param_2[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array rank of SARRAY is not 1.");
  }
  if ((param_2[8] + 1) - param_2[7] < 0xd) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array size of SARRAY is too small.");
  }
  iVar1 = FUN_00098f1c(*param_1);
  if ((iVar1 < 0) || (iVar1 = __fxstat64(3,iVar1,&local_88), iVar1 != 0)) {
    if (param_3 != (int *)0x0) {
      piVar2 = __errno_location();
      *param_3 = *piVar2;
    }
  }
  else {
    puVar3 = (undefined4 *)*param_2;
    iVar1 = param_2[6];
    *puVar3 = (undefined4)local_88.st_dev;
    puVar3[iVar1] = (undefined4)local_88.st_ino;
    puVar3[iVar1 * 2] = local_88.st_mode;
    puVar3[iVar1 * 3] = local_88.st_nlink;
    puVar3[iVar1 * 4] = local_88.st_uid;
    puVar3[iVar1 * 5] = local_88.st_gid;
    puVar3[iVar1 * 6] = (undefined4)local_88.st_rdev;
    puVar3[iVar1 * 7] = (undefined4)local_88.st_size;
    puVar3[iVar1 * 8] = local_88.st_atim.tv_sec;
    puVar3[iVar1 * 9] = local_88.st_mtim.tv_sec;
    puVar3[iVar1 * 10] = local_88.st_ctim.tv_sec;
    puVar3[iVar1 * 0xb] = local_88.st_blksize;
    puVar3[iVar1 * 0xc] = (undefined4)local_88.st_blocks;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  return;
}
