/* Ghidra decompilation; not original vendor source. */
/* Program: flash_unlock | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105c0 */

void _DT_INIT(void)

{
  FUN_00010a8c();
  return;
}



/* FUNCTION strtol @ 000105e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION printf @ 000105ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION ioctl @ 000105f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010604 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION open @ 00010628 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010634 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION exit @ 00010640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION fprintf @ 0001064c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010658 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION abort @ 00010664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010670 @ 00010670 */

undefined4 FUN_00010670(int param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint extraout_r2;
  uint uVar5;
  uint extraout_r3;
  FILE *param0;
  undefined4 *puVar6;
  int iVar7;
  int local_4c;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [8];
  uint local_38;
  int local_34;
  
  puVar6 = &DAT_00022048;
  iVar7 = 1;
  local_4c = 0;
  while( true ) {
    iVar2 = getopt_long(param_1,param_2,"hiluV",&DAT_00011134,0);
    if (iVar2 == -1) break;
    switch(iVar2) {
    case 0x56:
      printf("%s (mtd-utils) %s\n","flash_unlock","2.1.2");
                    /* WARNING: Subroutine does not return */
      exit(0);
    default:
      goto switchD_000106b2_caseD_57;
    case 0x68:
      FUN_00010b1c(0);
      goto LAB_0001080c;
    case 0x69:
      DAT_00022048 = 2;
      break;
    case 0x6c:
      DAT_00022048 = 0;
      break;
    case 0x75:
      DAT_00022048 = 1;
    }
    iVar7 = iVar7 + 1;
  }
  if (iVar7 + -1 < 2) {
    if (0 < param_1 - optind) {
      if (param_1 - optind < 4) {
        DAT_00022064 = *(char **)(param_2 + optind * 4);
        puVar6 = &DAT_00022064;
        if (optind + 1 < param_1) {
          DAT_00022068 = *(uint *)(param_2 + optind * 4 + 4);
          if (param_1 <= optind + 2) goto LAB_00010802;
          DAT_0002206c = *(int *)(param_2 + optind * 4 + 8);
        }
        else {
          DAT_00022068 = 0;
LAB_00010802:
          DAT_0002206c = 0;
        }
        param_1 = open(DAT_00022064,2);
        if (param_1 < 0) {
          piVar3 = __errno_location();
          pcVar4 = "%s: error!: could not open: %s\n";
          iVar7 = *piVar3;
        }
        else {
          iVar7 = ioctl(param_1,0x80204d01,auStack_40);
          if (iVar7 == 0) {
            if (DAT_00022068 == 0) {
              local_48 = DAT_00022068;
            }
            else {
              local_48 = FUN_00010b5c(DAT_00022068,&local_4c);
              if (local_4c != 0) {
                fprintf(stderr,"%s: error!: bad offset\n","flash_unlock");
                    /* WARNING: Subroutine does not return */
                exit(-1);
              }
            }
            if (local_38 <= local_48) {
              fprintf(stderr,"%s: error!: %#x is beyond device size %#x\n","flash_unlock",local_48,
                      local_38);
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            uVar5 = local_48;
            if (DAT_0002206c == 0) goto LAB_00010830;
            iVar7 = FUN_00010b5c(DAT_0002206c,&local_4c);
            if (local_4c != 0) {
              fprintf(stderr,"%s: error!: bad count\n","flash_unlock");
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            uVar5 = local_48;
            if (iVar7 == -1) {
              local_44 = local_38;
            }
            else {
              local_44 = local_34 * iVar7;
            }
            goto LAB_000107be;
          }
          piVar3 = __errno_location();
          pcVar4 = "%s: error!: could not get mtd info: %s\n";
          iVar7 = *piVar3;
        }
        fprintf(stderr,pcVar4,"flash_unlock",DAT_00022064);
        param0 = stderr;
        pcVar4 = strerror(iVar7);
        goto LAB_00010916;
      }
      fprintf(stderr,"%s: error!: too many arguments\n","flash_unlock");
      FUN_00010b1c(1);
    }
    fprintf(stderr,"%s: error!: too few arguments\n","flash_unlock");
    FUN_00010b1c(1);
  }
  else {
LAB_0001080c:
    fprintf(stderr,"%s: error!: cannot specify more than one lock/unlock/islocked option\n",
            "flash_unlock");
switchD_000106b2_caseD_57:
    FUN_00010b1c(1);
    local_38 = extraout_r2;
    uVar5 = extraout_r3;
LAB_00010830:
    local_44 = local_38;
LAB_000107be:
    uVar1 = DAT_00022048;
    if (local_38 < uVar5 + local_44) {
      fprintf(stderr,"%s: error!: range is more than device supports: %#x + %#x > %#x\n",
              "flash_unlock",uVar5,local_44,local_38);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (2 < DAT_00022048) {
      fprintf(stderr,"%s: error!: unknown request type: %d\n","flash_unlock",DAT_00022048);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    param_2 = &DAT_00011134 + DAT_00022048 * 4;
    local_4c = ioctl(param_1,*(ulong *)(&UNK_0001119c + DAT_00022048 * 4),&local_48);
    if (-1 < local_4c) {
      if (uVar1 == 2) {
        printf("Device: %s\n",(char *)*puVar6);
        printf("Start: %#0x\n",local_48);
        printf("Len: %#0x\n",local_44);
        if (local_4c == 0) {
          pcVar4 = "unlocked";
        }
        else {
          pcVar4 = "locked";
        }
        printf("Lock status: %s\n",pcVar4);
        printf("Return code: %d\n",local_4c);
      }
      return 0;
    }
  }
  piVar3 = __errno_location();
  iVar7 = *piVar3;
  fprintf(stderr,"%s: error!: could not %s device: %s\n\n","flash_unlock",*(char **)(param_2 + 0x74)
          ,(char *)*puVar6);
  param0 = stderr;
  pcVar4 = strerror(iVar7);
LAB_00010916:
  fprintf(param0,"%*serror %d (%s)\n",0xe,"",iVar7,pcVar4);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION entry @ 00010a5c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10671,in_stack_00000000,&uStack00000004,0x10bad,&DAT_00010bed,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010a8c @ 00010a8c */

/* WARNING: Removing unreachable block (ram,0x00010aa0) */

void FUN_00010a8c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010ab0 @ 00010ab0 */

/* WARNING: Removing unreachable block (ram,0x00010ac4) */
/* WARNING: Removing unreachable block (ram,0x00010ace) */

void FUN_00010ab0(void)

{
  return;
}



/* FUNCTION FUN_00010ad4 @ 00010ad4 */

/* WARNING: Removing unreachable block (ram,0x00010af0) */
/* WARNING: Removing unreachable block (ram,0x00010afa) */

void FUN_00010ad4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b00 */

void _FINI_0(void)

{
  if (DAT_00022060 == '\0') {
    FUN_00010ab0();
    DAT_00022060 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b18 */

/* WARNING: Removing unreachable block (ram,0x00010af0) */
/* WARNING: Removing unreachable block (ram,0x00010afa) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b1c @ 00010b1c */

void FUN_00010b1c(int param_1)

{
  FILE *param0;
  
  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Utility to lock, unlock, or check the lock status of the flash.\nDefault action: %s\n\nUsage: %s [options] [--] <mtd device> [offset [block count]]\n\nOptions:\n -h         --help              Display this help and exit\n -V         --version           Display version information and exit\n -i         --islocked          Check if flash region is locked\n -l         --lock              Lock a region of flash\n -u         --unlock            Unlock a region of flash\n\nIf offset is not specified, it defaults to 0.\nIf block count is not specified, it defaults to all blocks.\nA block count of -1 means all blocks.\n"
          ,"unlock","flash_unlock");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}



/* FUNCTION FUN_00010b5c @ 00010b5c */

long FUN_00010b5c(char *param_1,undefined4 *param_2)

{
  long lVar1;
  char *local_14;
  
  lVar1 = strtol(param_1,&local_14,0);
  if ((*param_1 == '\0') || (*local_14 != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_unlock","strtol",
            param_1);
    *param_2 = 1;
  }
  return lVar1;
}



/* FUNCTION FUN_00010bac @ 00010bac */

void FUN_00010bac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010bf0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


