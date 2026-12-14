// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB_00013dbe，按多分支选择处理路径。
// 名称：FUN_00013c68
// 地址：0x13c68
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00013c68(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 local_140;
  byte local_138 [4];
  int local_134;
  uint local_130;
  uint local_12c;
  uint uStack_128;
  int local_124;
  stat sStack_118;
  int local_c0 [4];
  char acStack_b0 [148];

  local_140 = 0;
  iVar1 = open(param_1,0);
  if (iVar1 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar1);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
    if (*piVar4 == 2) {
      printf("%s: MTD subsystem is old and does not support sysfs, so MTD character device nodes have to exist\n"
             ,"libmtd");
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  iVar2 = __fxstat(3,iVar1,&sStack_118);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s: error!: cannot stat \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar2);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
    close(iVar1);
    return 0xffffffff;
  }
  if ((sStack_118.st_mode & 0xf000) != 0x2000) {
    close(iVar1);
    piVar4 = __errno_location();
    pFVar3 = stderr;
    *piVar4 = 0x16;
    fprintf(pFVar3,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
    return 0xffffffff;
  }
  memset(param_2,0,0x100);
  uVar6 = sStack_118.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_118.st_rdev >> 8 & 0xfff;
  uVar7 = (uint)sStack_118.st_rdev >> 0xc & 0xffffff00 | sStack_118.st_rdev._4_4_ << 0x14;
  param_2[1] = uVar6;
  uVar8 = uVar7 | (uint)sStack_118.st_rdev & 0xff;
  param_2[2] = uVar8;
  if (uVar6 != 0x5a) {
    close(iVar1);
    piVar4 = __errno_location();
    *piVar4 = 0x16;
    fprintf(stderr,"%s: error!: \"%s\" has major number %d, MTD devices have major %d\n","libmtd",
            param_1,param_2[1],0x5a);
    return 0xffffffff;
  }
  *param_2 = (int)(uVar8 - ((int)uVar7 >> 0x1f)) >> 1;
  iVar2 = ioctl(iVar1,0x80204d01,local_138);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s: error!: MEMGETINFO ioctl request failed\n","libmtd");
    pFVar3 = stderr;
    pcVar5 = strerror(iVar2);
LAB_00013dbe:
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
    goto switchD_00013d7c_caseD_5;
  }
  iVar2 = ioctl(iVar1,0x40084d0b,&local_140);
  if (iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 != 0x5f) {
      fprintf(stderr,"%s: error!: MEMGETBADBLOCK ioctl failed\n","libmtd");
      pFVar3 = stderr;
      pcVar5 = strerror(iVar2);
      goto LAB_00013dbe;
    }
    *piVar4 = 0;
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) & 0xfd;
  }
  else {
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) | 2;
  }
  param_2[3] = (uint)local_138[0];
  param_2[0x39] = local_12c;
  param_2[0x36] = local_130;
  param_2[0x37] = 0;
  param_2[0x3a] = uStack_128;
  param_2[0x3c] = local_124;
  if ((int)uStack_128 < 1) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane min. I/O unit size %d\n","libmtd",*param_2,
            param_1,uStack_128);
    goto switchD_00013d7c_caseD_5;
  }
  bVar9 = local_12c == uStack_128;
  uVar6 = local_12c - uStack_128;
  if ((int)local_12c >= (int)uStack_128) {
    bVar9 = local_12c == 0;
    uVar6 = local_12c;
  }
  if (bVar9 || (int)uVar6 < 0 !=
               ((int)local_12c < (int)uStack_128 && SBORROW4(local_12c,uStack_128))) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane eraseblock size %d\n","libmtd",*param_2,
            param_1,local_12c);
    goto switchD_00013d7c_caseD_5;
  }
  if ((local_130 == 0) ||
     (iVar2 = (int)local_12c >> 0x1f,
     (int)(-(uint)(local_130 < local_12c) - iVar2) < 0 !=
     (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(local_130 < local_12c))))) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane size %lld\n","libmtd",*param_2,param_1,
            (ulonglong)local_130);
    goto switchD_00013d7c_caseD_5;
  }
  iVar2 = FUN_00014658();
  param_2[0x38] = iVar2;
  switch((uint)local_138[0]) {
  case 0:
    fprintf(stderr,"%s: error!: mtd%d (%s) is removable and is not present\n","libmtd",*param_2,
            param_1);
  default:
switchD_00013d7c_caseD_5:
    close(iVar1);
    return 0xffffffff;
  case 1:
    param_2[4] = 0x6d6172;
    break;
  case 2:
    param_2[4] = 0x6d6f72;
    break;
  case 3:
    param_2[4] = 0x726f6e;
    break;
  case 4:
    param_2[4] = 0x646e616e;
    *(char *)(param_2 + 5) = '\0';
    break;
  case 6:
    param_2[4] = 0x61746164;
    param_2[5] = 0x73616c66;
    *(undefined2 *)(param_2 + 6) = 0x68;
    break;
  case 7:
    param_2[4] = 0x696275;
    break;
  case 8:
    param_2[4] = 0x2d636c6d;
    param_2[5] = 0x646e616e;
    *(char *)(param_2 + 6) = '\0';
  }
  param_2[0x3b] = uStack_128;
  if (local_134 << 0x15 < 0) {
    *(byte *)(param_2 + 0x3f) = *(byte *)(param_2 + 0x3f) | 1;
  }
  close(iVar1);
  uVar6 = FUN_00013af0(param_1);
  param_2[0x3d] = uVar6 & ~((int)uVar6 >> 0x1f);
  iVar1 = FUN_00013898(local_c0);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = FUN_00013730(local_c0);
    if (iVar1 == 0) {
      fprintf(stderr,"%s: error!: mtd%d not found in \"%s\"\n","libmtd",*param_2,"/proc/mtd");
      piVar4 = __errno_location();
      *piVar4 = 2;
      return 0xffffffff;
    }
  } while (local_c0[0] != *param_2);
  strcpy((char *)((int)param_2 + 0x51),acStack_b0);
  return 0;
}
