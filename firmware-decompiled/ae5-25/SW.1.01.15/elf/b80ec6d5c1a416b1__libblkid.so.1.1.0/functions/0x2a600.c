// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setmntent、__errno_location、__xstat64、getmntent、strncpy，使用字符串 "/.ismount-test-file"，并访问全局量 LAB_0002a656，根据条件分支处理。
// 名称：FUN_0002a600
// 地址：0x2a600
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002a600(undefined4 param_1,char *param_2,uint *param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  char *__s2;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  int local_a8;
  int iStack_a4;
  stat64 local_98;

  *param_3 = 0;
  iVar1 = setmntent(param_1,"r");
  if (iVar1 == 0) {
    piVar4 = __errno_location();
    return *piVar4;
  }
  iVar2 = __xstat64(3,param_2,&local_98);
  if (iVar2 == 0) {
    if ((local_98.st_mode & 0xf000) == 0x6000) {
      local_a8 = 0;
      iStack_a4 = 0;
      local_b0 = (uint)local_98.st_rdev;
      uStack_ac = local_98.st_rdev._4_4_;
      local_b8 = 0;
      uStack_b4 = 0;
    }
    else {
      local_b8 = (uint)local_98.st_dev;
      uStack_b4 = local_98.st_dev._4_4_;
      local_b0 = 0;
      uStack_ac = 0;
      local_a8 = (int)local_98.st_ino;
      iStack_a4 = local_98.st_ino._4_4_;
    }
  }
  else {
    local_a8 = 0;
    iStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    local_b8 = 0;
    uStack_b4 = 0;
  }
LAB_0002a656:
  puVar3 = (undefined4 *)getmntent(iVar1);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      if (((local_b0 != 0 || uStack_ac != 0) && (iVar2 = __xstat64(3,"/",&local_98), iVar2 == 0)) &&
         (local_98.st_dev._4_4_ == uStack_ac && (uint)local_98.st_dev == local_b0)) {
        *param_3 = 1;
        if (param_4 == (char *)0x0) {
          uVar5 = 3;
        }
        else {
          strncpy(param_4,"/",param_5 - 1U);
          param_4[param_5 - 1U] = '\0';
          uVar5 = *param_3 | 2;
        }
LAB_0002a72c:
        *param_3 = uVar5;
        iVar2 = open64("/.ismount-test-file",0x80042,0x180);
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 == 0x1e) {
            *param_3 = *param_3 | 4;
          }
        }
        else {
          close(iVar2);
        }
        iVar2 = 0;
        unlink("/.ismount-test-file");
        goto LAB_0002a7f2;
      }
LAB_0002a7f0:
      iVar2 = 0;
LAB_0002a7f2:
      endmntent(iVar1);
      return iVar2;
    }
    __s2 = (char *)*puVar3;
    if (*__s2 != '/') goto LAB_0002a656;
    iVar2 = strcmp(param_2,__s2);
    if (iVar2 == 0) {
LAB_0002a6b8:
      iVar2 = __xstat64(3,(char *)puVar3[1],&local_98);
      if (iVar2 < 0) {
LAB_0002a886:
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        if (iVar2 != 2) goto LAB_0002a7f2;
      }
      else {
        if (uStack_ac != 0 || local_b0 != 0) {
LAB_0002a6d0:
          if (local_98.st_dev._4_4_ != uStack_ac || (uint)local_98.st_dev != local_b0)
          goto LAB_0002a7f0;
        }
        *param_3 = 1;
        iVar2 = hasmntopt(puVar3,&DAT_0003ba5c);
        if (iVar2 != 0) {
          *param_3 = *param_3 | 4;
        }
        if (param_4 != (char *)0x0) {
          strncpy(param_4,(char *)puVar3[1],param_5 - 1U);
          param_4[param_5 - 1U] = '\0';
        }
        if ((*(char *)puVar3[1] == '/') && (((char *)puVar3[1])[1] == '\0')) {
          uVar5 = *param_3 | 2;
          goto LAB_0002a72c;
        }
      }
      goto LAB_0002a7f0;
    }
    iVar2 = __xstat64(3,__s2,&local_98);
    if (iVar2 != 0) goto LAB_0002a656;
    if ((local_98.st_mode & 0xf000) != 0x6000) {
      if (((local_b8 != 0 || uStack_b4 != 0) &&
          (local_98.st_dev._4_4_ == uStack_b4 && (uint)local_98.st_dev == local_b8)) &&
         (local_98.st_ino._4_4_ == iStack_a4 && (int)local_98.st_ino == local_a8))
      goto LAB_0002a6b8;
      goto LAB_0002a656;
    }
    if ((local_b0 != 0 || uStack_ac != 0) &&
       (local_98.st_rdev._4_4_ == uStack_ac && (uint)local_98.st_rdev == local_b0)) {
      iVar2 = __xstat64(3,(char *)puVar3[1],&local_98);
      if (-1 < iVar2) goto LAB_0002a6d0;
      goto LAB_0002a886;
    }
    if ((uStack_b4 == 0 && local_b8 == 0) ||
       ((local_98.st_rdev._4_4_ & 0xfffff000 | (uint)local_98.st_rdev >> 8 & 0xfff) != 7))
    goto LAB_0002a656;
    iVar2 = FUN_0003337c(*puVar3,param_2,0,0,0,0);
    if (iVar2 != 0) goto LAB_0002a6b8;
    puVar3 = (undefined4 *)getmntent(iVar1);
  } while( true );
}
