// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_runtime_error、FUN_00022ab8、__xstat64、free、__lxstat64，使用字符串 "Array rank of SARRAY is not 1."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a46c0
// 地址：0xa46c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a46c0(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,int param_5
                 )

{
  char *__filename;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  stat64 local_88;

  if (*(char *)(param_2 + 4) != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array rank of SARRAY is not 1.");
  }
  if ((param_2[8] + 1) - param_2[7] < 0xd) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array size of SARRAY is too small.",param_4);
  }
  __filename = (char *)FUN_00022ab8();
  if (param_5 == 0) {
    iVar1 = __xstat64(3,__filename,&local_88);
    free(__filename);
  }
  else {
    iVar1 = __lxstat64(3,__filename,&local_88);
    free(__filename);
  }
  if (iVar1 == 0) {
    iVar4 = 0;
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
    if (param_3 == (int *)0x0) {
      return;
    }
  }
  else {
    if (param_3 == (int *)0x0) {
      return;
    }
    piVar2 = __errno_location();
    iVar4 = *piVar2;
  }
  *param_3 = iVar4;
  return;
}
