/* Ghidra decompilation; not original vendor source. */
/* Program: nandtest | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107dc */

void _DT_INIT(void)

{
  FUN_00010e78();
  return;
}



/* FUNCTION raise @ 000107fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strtol @ 00010808 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION printf @ 00010814 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fflush @ 00010820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION time @ 0001082c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION pread @ 00010838 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  ssize_t sVar1;
  
  sVar1 = pread(__fd,__buf,__nbytes,__offset);
  return sVar1;
}



/* FUNCTION memcmp @ 00010844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION perror @ 00010850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION ioctl @ 0001085c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION malloc @ 00010868 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010874 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION open @ 0001088c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010898 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION exit @ 000108a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strtoul @ 000108b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION srand @ 000108bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}



/* FUNCTION fprintf @ 000108c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION putchar @ 000108d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION rand @ 000108e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1;
}



/* FUNCTION pwrite @ 000108ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pwrite(int __fd,void *__buf,size_t __n,__off_t __offset)

{
  ssize_t sVar1;
  
  sVar1 = pwrite(__fd,__buf,__n,__offset);
  return sVar1;
}



/* FUNCTION abort @ 000108f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010904 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION FUN_00010910 @ 00010910 */

undefined4 FUN_00010910(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 *puVar4;
  void *__buf;
  undefined1 *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  long local_58;
  undefined1 *local_54;
  int local_48;
  int local_44;
  int local_34;
  undefined1 *local_30;
  int iStack_2c;
  
  local_54 = (undefined1 *)0x0;
  bVar1 = false;
  local_34 = 0;
  local_58 = 4;
  local_44 = 1;
  DAT_0002209c = time((time_t *)0x0);
  puVar5 = (undefined1 *)0xffffffff;
  do {
    local_30 = (undefined1 *)0x0;
    iVar2 = getopt_long(param_1,param_2,"hkl:mo:p:r:s:V",&DAT_00011b20,&local_30);
    if (iVar2 == -1) {
      if (param_1 - optind == 1) {
        if (local_34 != 0) {
          fprintf(stderr,"%s: error!: Try --help for more information\n","nandtest");
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        DAT_00022098 = open(*(char **)(param_2 + optind * 4),2);
        if (DAT_00022098 < 0) {
          perror("open");
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar2 = ioctl(DAT_00022098,0x80204d01,&DAT_000220c0);
        puVar6 = DAT_000220cc;
        if (iVar2 != 0) {
          perror("MEMGETINFO");
          close(DAT_00022098);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if (puVar5 == (undefined1 *)0xffffffff) {
          puVar5 = DAT_000220c8;
        }
        FUN_000114fc(local_54,DAT_000220cc);
        if (extraout_r1 != 0) {
          fprintf(stderr,"Offset %x not multiple of erase size %x\n",(uint)local_54,(uint)puVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        FUN_000114fc(puVar5,puVar6);
        if (extraout_r1_00 != 0) {
          fprintf(stderr,"Length %x not multiple of erase size %x\n",(uint)puVar5,(uint)puVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        puVar4 = local_54 + (int)puVar5;
        if (DAT_000220c8 < puVar4) {
          fprintf(stderr,"Length %x + offset %x exceeds device size %x\n",(uint)puVar5,
                  (uint)local_54,(uint)DAT_000220c8);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        pvVar3 = malloc((int)puVar6 * 3);
        if (pvVar3 == (void *)0x0) {
          fprintf(stderr,"Could not allocate %d bytes for buffer\n",(int)puVar6 << 1);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar2 = ioctl(DAT_00022098,0x80104d12,&DAT_000220b0);
        __buf = (void *)((int)pvVar3 + (int)puVar6 * 2);
        puVar6 = (undefined1 *)((int)pvVar3 + (int)puVar6);
        if (iVar2 != 0) {
          perror("ECCGETSTATS");
          close(DAT_00022098);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        printf("ECC corrections: %d\n",DAT_000220b0);
        printf("ECC failures   : %d\n",DAT_000220b4);
        printf("Bad blocks     : %d\n",DAT_000220b8);
        printf("BBT blocks     : %d\n",DAT_000220bc);
        srand(DAT_0002209c);
        if (0 < local_44) {
          local_48 = 0;
          do {
            local_30 = local_54;
            iStack_2c = 0;
            if (local_54 < puVar4) {
              do {
                DAT_0002209c = rand();
                srand(DAT_0002209c);
                iVar2 = ioctl(DAT_00022098,0x40084d0b,&local_30);
                if (iVar2 == 0) {
                  puVar5 = (undefined1 *)((int)pvVar3 + -1);
                  if (DAT_000220cc != (undefined1 *)0x0) {
                    do {
                      iVar2 = rand();
                      bVar7 = puVar5 + (2 - (int)pvVar3) < DAT_000220cc;
                      puVar5 = puVar5 + 1;
                      *puVar5 = (char)iVar2;
                    } while (bVar7);
                  }
                  if (bVar1) {
                    printf("\r%08x: reading... ",(uint)local_30);
                    fflush(stdout);
                    puVar5 = (undefined1 *)
                             pread(DAT_00022098,__buf,(size_t)DAT_000220cc,(__off_t)local_30);
                    if (puVar5 < DAT_000220cc) goto LAB_00010d24;
                    iVar2 = FUN_00010f40(local_30,iStack_2c,pvVar3,puVar6,local_58);
                    if (iVar2 == 0) {
                      FUN_00010f40(local_30,iStack_2c,__buf,puVar6,1);
                    }
                  }
                  else {
                    FUN_00010f40(local_30,iStack_2c,pvVar3,puVar6,local_58);
                  }
                }
                else {
                  printf("\rBad block at 0x%08x\n",(uint)local_30);
                }
                bVar7 = CARRY4((uint)local_30,(uint)DAT_000220cc);
                local_30 = local_30 + (int)DAT_000220cc;
                iStack_2c = iStack_2c + (uint)bVar7;
              } while (iStack_2c < (int)(uint)(local_30 < puVar4));
            }
            local_48 = local_48 + 1;
            printf("\nFinished pass %d successfully\n",local_48);
          } while (local_48 != local_44);
        }
        return 0;
      }
      goto switchD_0001097e_caseD_3f;
    }
    switch(iVar2) {
    case 0x56:
      printf("%s (mtd-utils) %s\n","nandtest","2.1.2");
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x68:
      FUN_00010f08(0);
    case 0x3f:
switchD_0001097e_caseD_3f:
      puVar5 = (undefined1 *)FUN_00010f08(1);
LAB_00010d24:
      putchar(10);
      if (puVar5 == (undefined1 *)0x0) {
        perror("read");
      }
      else {
        fprintf(stderr,"Short read (%zd bytes)\n",(size_t)puVar5);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    case 0x6b:
      bVar1 = true;
      break;
    case 0x6c:
      puVar5 = (undefined1 *)FUN_00011250(optarg,&local_34);
      break;
    case 0x6d:
      DAT_00022090 = 1;
      break;
    case 0x6f:
      local_54 = (undefined1 *)FUN_00011250(optarg,&local_34);
      break;
    case 0x70:
      local_44 = strtol(optarg,(char **)0x0,10);
      break;
    case 0x72:
      local_58 = strtol(optarg,(char **)0x0,10);
      break;
    case 0x73:
      DAT_0002209c = strtol(optarg,(char **)0x0,10);
    }
  } while( true );
}



/* FUNCTION entry @ 00010e48 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10911,in_stack_00000000,&uStack00000004,0x11525,&DAT_00011565,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010e78 @ 00010e78 */

/* WARNING: Removing unreachable block (ram,0x00010e8c) */

void FUN_00010e78(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e9c @ 00010e9c */

/* WARNING: Removing unreachable block (ram,0x00010eb0) */
/* WARNING: Removing unreachable block (ram,0x00010eba) */

void FUN_00010e9c(void)

{
  return;
}



/* FUNCTION FUN_00010ec0 @ 00010ec0 */

/* WARNING: Removing unreachable block (ram,0x00010edc) */
/* WARNING: Removing unreachable block (ram,0x00010ee6) */

void FUN_00010ec0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010eec */

void _FINI_0(void)

{
  if (DAT_0002208c == '\0') {
    FUN_00010e9c();
    DAT_0002208c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f04 */

/* WARNING: Removing unreachable block (ram,0x00010edc) */
/* WARNING: Removing unreachable block (ram,0x00010ee6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f08 @ 00010f08 */

void FUN_00010f08(int param_1)

{
  FILE *param0;
  
  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "usage: %s [OPTIONS] <device>\n\n  -h, --help           Display this help output\n  -V, --version        Display version information and exit\n  -m, --markbad        Mark blocks bad if they appear so\n  -s, --seed           Supply random seed\n  -p, --passes         Number of passes\n  -r <n>, --reads=<n>  Read & check <n> times per pass\n  -o, --offset         Start offset on flash\n  -l, --length         Length of flash to test\n  -k, --keep           Restore existing contents after test\n"
          ,"nandtest");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}



/* FUNCTION FUN_00010f40 @ 00010f40 */

undefined4 FUN_00010f40(uint param_1,undefined4 param_2,void *param_3,void *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_4c;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  size_t local_2c;
  
  local_38 = param_1;
  uStack_34 = param_2;
  printf("\r%08x: erasing... ",param_1);
  fflush(stdout);
  local_2c = DAT_000220cc;
  local_30 = local_38;
  iVar1 = ioctl(DAT_00022098,0x40084d02,&local_30);
  if (iVar1 == 0) {
    printf("\r%08x: writing...",local_38);
    fflush(stdout);
    sVar2 = pwrite(DAT_00022098,param_3,DAT_000220cc,local_38);
    if (-1 < (int)sVar2) {
      if (sVar2 < DAT_000220cc) {
        putchar(10);
        fprintf(stderr,"Short write (%zd bytes)\n",sVar2);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (param_5 < 1) {
        return 0;
      }
      iVar1 = 1;
      local_4c = 0;
      do {
        printf("\r%08x: reading (%d of %d)...",local_38,iVar1,param_5);
        fflush(stdout);
        uVar4 = local_38;
        sVar2 = pread(DAT_00022098,param_4,DAT_000220cc,local_38);
        if (sVar2 < DAT_000220cc) {
          putchar(10);
          if (sVar2 == 0) {
            perror("read");
          }
          else {
            fprintf(stderr,"Short read (%zd bytes)\n",sVar2);
          }
LAB_000111f2:
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar3 = ioctl(DAT_00022098,0x80104d12,&DAT_000220a0);
        if (iVar3 != 0) {
          putchar(10);
          perror("ECCGETSTATS");
          close(DAT_00022098);
          goto LAB_000111f2;
        }
        if (DAT_000220b0 < DAT_000220a0) {
          printf("\n %d bit(s) ECC corrected at %08x\n",DAT_000220a0 - DAT_000220b0,uVar4);
          DAT_000220b0 = DAT_000220a0;
          if (DAT_000220b4 < DAT_000220a4) {
LAB_000110b4:
            printf("\nECC failed at %08x\n",uVar4);
            DAT_000220b4 = DAT_000220a4;
          }
        }
        else if (DAT_000220b4 < DAT_000220a4) goto LAB_000110b4;
        printf("\r%08x: checking...",uVar4);
        fflush(stdout);
        iVar3 = memcmp(param_3,param_4,DAT_000220cc);
        if (iVar3 != 0) {
          putchar(10);
          fprintf(stderr,"compare failed. seed %d\n",DAT_0002209c);
          if (DAT_000220cc != 0) {
            pbVar5 = (byte *)((int)param_4 + -1);
            pbVar6 = (byte *)((int)param_3 + -1);
            uVar4 = 0;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              if ((uint)*pbVar6 != (uint)*pbVar5) {
                printf("Byte 0x%x is %02x should be %02x\n",uVar4,(uint)*pbVar5,(uint)*pbVar6);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < DAT_000220cc);
          }
          local_4c = local_4c + 1;
        }
        iVar1 = iVar1 + 1;
        if (param_5 < iVar1) {
          if (local_4c == 0) {
            return 0;
          }
          fprintf(stderr,"read/check %d of %d failed. seed %d\n",local_4c,param_5,DAT_0002209c);
          return 1;
        }
      } while( true );
    }
    putchar(10);
    __s = "write";
  }
  else {
    __s = "MEMERASE";
  }
  perror(__s);
  if (DAT_00022090 == 0) {
    return 1;
  }
  printf("Mark block bad at %08lx\n",local_38);
  ioctl(DAT_00022098,0x40084d0c,&local_38);
  return 1;
}



/* FUNCTION FUN_00011250 @ 00011250 */

undefined4 FUN_00011250(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *unaff_r4;
  char *param4;
  undefined4 *unaff_r6;
  undefined4 unaff_r10;
  bool in_NG;
  bool in_CY;
  char *in_stack_0000000c;
  
  if (in_CY) {
    unaff_r4 = (char *)(param_1 & 0xe00000);
  }
  param4 = unaff_r4;
  if (in_NG) {
    param4 = unaff_r4 + param_4 * -0x40000;
    *(undefined4 *)unaff_r4 = unaff_r10;
  }
  uVar1 = func_0x00a4f260();
  if ((*param4 == '\0') || (*in_stack_0000000c != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nandtest","strtoul",param4
           );
    *unaff_r6 = 1;
  }
  return uVar1;
}



/* FUNCTION FUN_000112a0 @ 000112a0 */

ulonglong FUN_000112a0(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x000112d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_000112d8 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_000114fc @ 000114fc */

void FUN_000114fc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000112a0();
  return;
}



/* FUNCTION FUN_00011524 @ 00011524 */

void FUN_00011524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00011568 */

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



/* FUNCTION open @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pwrite @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pwrite(int __fd,void *__buf,size_t __n,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pread @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srand @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rand @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


