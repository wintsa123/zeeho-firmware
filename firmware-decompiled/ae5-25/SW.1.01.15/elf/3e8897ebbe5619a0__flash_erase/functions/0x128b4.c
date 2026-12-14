// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00013c68、__xstat、FUN_000123a0、__errno_location、FUN_00011e00，使用字符串 "%s: error!: "%s" is not a character device "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000128b4
// 地址：0x128b4
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000128b4(int param_1,char *param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *param5;
  uint local_90;
  uint local_8c;
  undefined1 auStack_88 [4];
  int local_84;
  int local_80;
  stat sStack_78;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1f)) {
    uVar3 = FUN_00013c68(param_2,param_3);
    return uVar3;
  }
  iVar1 = __xstat(3,param_2,&sStack_78);
  if (iVar1 == 0) {
    if ((sStack_78.st_mode & 0xf000) == 0x2000) {
      iVar1 = FUN_000123a0(param_1,auStack_88);
      if (iVar1 == 0) {
        if (local_80 < local_84) {
          piVar2 = __errno_location();
        }
        else {
          piVar2 = __errno_location();
          do {
            iVar1 = FUN_00011e00(param_1 + 8,local_84,&local_90,&local_8c);
            if (iVar1 == 0) {
              if ((((uint)sStack_78.st_rdev >> 8 & 0xfff | sStack_78.st_rdev._4_4_ & 0xfffff000) ==
                   local_90) &&
                 (((uint)sStack_78.st_rdev >> 0xc & 0xffffff00 | sStack_78.st_rdev._4_4_ << 0x14 |
                  (uint)sStack_78.st_rdev & 0xff) == local_8c)) {
                *piVar2 = 0;
                uVar3 = FUN_000123b8(param_1,local_84,param_3);
                return uVar3;
              }
            }
            else if (*piVar2 != 2) {
              if (*piVar2 != 0) {
                return 0xffffffff;
              }
              break;
            }
            local_84 = local_84 + 1;
          } while (local_84 <= local_80);
        }
        *piVar2 = 0x13;
      }
    }
    else {
      fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
      piVar2 = __errno_location();
      *piVar2 = 0x16;
    }
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
  }
  return 0xffffffff;
}
