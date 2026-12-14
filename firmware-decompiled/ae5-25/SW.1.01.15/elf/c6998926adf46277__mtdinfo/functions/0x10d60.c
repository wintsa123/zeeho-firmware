// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、fwrite、fprintf、printf、s，使用字符串 "auMhV"，并访问全局量 DAT_000160b8，按多分支选择处理路径。
// 名称：FUN_00010d60
// 地址：0x10d60
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  FILE *param0;
  int *piVar3;
  char *param5;
  uint uVar4;
  undefined1 auStack_30 [20];

  while (iVar1 = getopt_long(param_1,param_2,"auMhV",&DAT_000160b8,0), iVar1 != -1) {
    if (0x75 < iVar1) {
switchD_00010da8_caseD_57:
      fwrite("Use -h for help\n",1,0x10,stderr);
      return 0xffffffff;
    }
    if (iVar1 < 0x56) {
      if (iVar1 == 0x3a) {
        fprintf(stderr,"%s: error!: parameter is missing\n","mtdinfo");
        return 0xffffffff;
      }
      if (iVar1 != 0x4d) goto switchD_00010da8_caseD_57;
      DAT_000280d0 = DAT_000280d0 | 4;
    }
    else {
      switch(iVar1) {
      case 0x56:
        printf("%s (mtd-utils) %s\n","mtdinfo","2.1.2");
                    /* WARNING: Subroutine does not return */
        exit(0);
      default:
        goto switchD_00010da8_caseD_57;
      case 0x61:
        DAT_000280d0 = DAT_000280d0 | 1;
        break;
      case 0x68:
        printf("%1$s version %2$s - a tool to print MTD information.\n\nUsage: %1$s <MTD node file path> [--map | -M] [--ubi-info | -u]\n       %1$s --all [--ubi-info | -u]\n       %1$s [--help | --version]\n\nOptions:\n-u, --ubi-info                  print what would UBI layout be if it was put\n                                on this MTD device\n-M, --map                       print eraseblock map\n-a, --all                       print information about all MTD devices\n                                Note: `--all\' may give less info per device\n                                than, e.g., `mtdinfo /dev/mtdX\'\n-h, --help                      print help message\n-V, --version                   print program version\n\nExamples:\n  %1$s /dev/mtd0             print information MTD device /dev/mtd0\n  %1$s /dev/mtd0 -u          print information MTD device /dev/mtd0\n  %4$*3$s                    and include UBI layout information\n  %1$s -a                    print information about all MTD devices\n"
               ,"mtdinfo","2.1.2",10,"");
                    /* WARNING: Subroutine does not return */
        exit(0);
      case 0x75:
        DAT_000280d0 = DAT_000280d0 | 2;
      }
    }
  }
  if (param_1 + -1 == optind) {
    DAT_000280d4 = *(int *)(param_2 + (param_1 + -1) * 4);
  }
  else if (optind < param_1) {
    fprintf(stderr,"%s: error!: more then one MTD device specified (use -h for help)\n","mtdinfo");
    return 0xffffffff;
  }
  uVar4 = (uint)DAT_000280d0;
  if ((int)(uVar4 << 0x1f) < 0) {
    if (DAT_000280d4 != 0) {
      DAT_000280d4 = 0;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
LAB_00010f86:
      fprintf(stderr,"%s: error!: -M requires MTD device node name\n","mtdinfo");
      return 0xffffffff;
    }
  }
  else if (((int)(uVar4 << 0x1d) < 0) && (DAT_000280d4 == 0)) goto LAB_00010f86;
  iVar1 = FUN_00012c78();
  if (iVar1 == 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      fprintf(stderr,"%s: error!: MTD is not present in the system\n","mtdinfo");
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: cannot open libmtd\n","mtdinfo");
    param0 = stderr;
    param5 = strerror(iVar1);
LAB_00010f62:
    fprintf(param0,"%*serror %d (%s)\n",9,"",iVar1,param5);
    return 0xffffffff;
  }
  iVar2 = FUN_00012e94(iVar1,auStack_30);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"%s: error!: cannot get MTD information\n","mtdinfo");
    param0 = stderr;
    param5 = strerror(iVar1);
    goto LAB_00010f62;
  }
  if (((int)((uint)DAT_000280d0 << 0x1f) < 0) || (DAT_000280d4 == 0)) {
    iVar2 = FUN_00011720(iVar1,auStack_30,DAT_000280d0 & 1);
  }
  else {
    iVar2 = FUN_000110d4(iVar1);
    if (iVar2 < 0) goto LAB_00010fb6;
    iVar2 = FUN_00011364(iVar1,auStack_30);
  }
  if (iVar2 == 0) {
    FUN_00012c1c(iVar1);
    return 0;
  }
LAB_00010fb6:
  FUN_00012c1c(iVar1);
  return 0xffffffff;
}
