// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_001332ec、FUN_00133434、getentropy、FUN_00133470，操作全局量 DAT_001de1f0、DAT_001d3d78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00133b98
// 地址：0x133b98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00133d48) */
/* WARNING: Removing unreachable block (ram,0x00133d4a) */
/* WARNING: Removing unreachable block (ram,0x00133d7c) */
/* WARNING: Removing unreachable block (ram,0x00133d80) */
/* WARNING: Removing unreachable block (ram,0x00133d6e) */
/* WARNING: Removing unreachable block (ram,0x00133d7a) */

int FUN_00133b98(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  size_t __nbytes;
  void *__buf;
  ssize_t sVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  stat local_80;

  iVar2 = FUN_001332ec(param_1,1);
  if (iVar2 != 0) {
    iVar8 = 2;
    do {
      uVar3 = FUN_00133434(param_1,iVar2);
      iVar4 = getentropy(uVar3,iVar2);
      if ((iVar4 == 0) && (0 < iVar2)) {
        FUN_00133470(param_1,iVar2,iVar2 << 3);
        iVar2 = FUN_001332c0(param_1);
        goto joined_r0x00133c0c;
      }
      piVar5 = __errno_location();
    } while ((*piVar5 == 4) && (bVar1 = 0 < iVar8, iVar8 = iVar8 + -1, bVar1));
  }
  iVar2 = FUN_001332c0(param_1);
joined_r0x00133c0c:
  if (iVar2 == 0) {
    uVar9 = 0;
    __nbytes = FUN_001332ec(param_1,1);
    piVar5 = &DAT_001de1f0;
    if (__nbytes != 0) {
      do {
        if ((((*piVar5 == -1) || (iVar2 = __fxstat(3,*piVar5,&local_80), iVar2 == -1)) ||
            (piVar5[3] != local_80.st_dev._4_4_ || piVar5[2] != (int)local_80.st_dev)) ||
           (((piVar5[4] != local_80.st_ino || (((piVar5[5] ^ local_80.st_mode) & 0xfffffe00) != 0))
            || (piVar5[7] != local_80.st_rdev._4_4_ || piVar5[6] != (int)local_80.st_rdev)))) {
          iVar2 = open((char *)(&DAT_001d3d78)[uVar9],0);
          *piVar5 = iVar2;
          if (iVar2 != -1) {
            iVar2 = __fxstat(3,iVar2,&local_80);
            if (iVar2 != -1) {
              piVar5[2] = (int)local_80.st_dev;
              piVar5[3] = local_80.st_dev._4_4_;
              *(ulonglong *)(piVar5 + 4) = CONCAT44(local_80.st_mode,local_80.st_ino);
              piVar5[6] = (int)local_80.st_rdev;
              piVar5[7] = local_80.st_rdev._4_4_;
              goto LAB_00133c8c;
            }
            close(*piVar5);
            *piVar5 = -1;
          }
        }
        else {
LAB_00133c8c:
          iVar2 = *piVar5;
          if (iVar2 != -1) {
            iVar8 = 2;
            do {
              iVar4 = iVar8;
              while( true ) {
                __buf = (void *)FUN_00133434(param_1,__nbytes);
                sVar6 = read(iVar2,__buf,__nbytes);
                if (sVar6 < 1) break;
                FUN_00133470(param_1,sVar6,sVar6 << 3);
                __nbytes = __nbytes - sVar6;
                iVar4 = 2;
                if (__nbytes == 0) goto LAB_00133cd8;
              }
              if ((sVar6 != 0) && (piVar7 = __errno_location(), *piVar7 != 4)) goto LAB_00133ce0;
              iVar8 = iVar4 + -1;
            } while (0 < iVar4);
            if (sVar6 == 0) {
LAB_00133cd8:
              if (DAT_001dc10c == 0) goto LAB_00133ce0;
            }
            else {
LAB_00133ce0:
              if (((((*piVar5 != -1) && (iVar2 = __fxstat(3,*piVar5,&local_80), iVar2 != -1)) &&
                   (piVar5[3] == local_80.st_dev._4_4_ && piVar5[2] == (int)local_80.st_dev)) &&
                  ((piVar5[4] == local_80.st_ino &&
                   (((piVar5[5] ^ local_80.st_mode) & 0xfffffe00) == 0)))) &&
                 (piVar5[7] == local_80.st_rdev._4_4_ && piVar5[6] == (int)local_80.st_rdev)) {
                close(*piVar5);
              }
              *piVar5 = -1;
            }
            __nbytes = FUN_001332ec(param_1,1);
          }
        }
        uVar9 = uVar9 + 1;
        piVar5 = piVar5 + 8;
      } while (__nbytes != 0 && uVar9 < 3);
    }
    iVar2 = FUN_001332c0(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_001332c0(param_1);
      return iVar2;
    }
  }
  return iVar2;
}
