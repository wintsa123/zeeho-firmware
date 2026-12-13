/* Ghidra decompilation; not original vendor source. */
/* Program: as_rt | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010624 */

void _DT_INIT(void)

{
  FUN_00010a30();
  return;
}



/* FUNCTION abort @ 00010644 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010650 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strtol @ 00010668 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION createAudioTrack @ 00010674 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioTrack(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION printf @ 00010680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION malloc @ 0001068c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION createAudioRecord @ 00010698 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioRecord(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioRecord(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION puts @ 000106a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION strncmp @ 000106b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strcmp @ 000106bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 000106c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION FUN_000106d4 @ 000106d4 */

void FUN_000106d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 ****__size;
  void *pvVar4;
  undefined4 ****ppppuVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  code *pcVar9;
  int iVar10;
  char *__s1;
  int local_3c;
  int local_38;
  undefined4 ****local_2c [2];
  
  if (param_1 < 1) {
    piVar2 = (int *)AudioCreator::createAudioTrack(0x20000400,48000,2,1,0xa0);
    local_38 = 0x40000002;
    iVar10 = 2;
    iVar8 = 1;
    local_3c = 48000;
  }
  else {
    iVar10 = 2;
    iVar8 = 1;
    local_3c = 48000;
    local_38 = 0x40000002;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 1;
      __s1 = (char *)*puVar6;
      iVar1 = strncmp(__s1,"mono",4);
      if (iVar1 == 0) {
        iVar8 = 0;
      }
      else {
        iVar1 = strncmp(__s1,"left",4);
        if (iVar1 == 0) {
          iVar8 = 0x1b;
        }
        else {
          iVar1 = strncmp(__s1,"right",5);
          if (iVar1 == 0) {
            iVar8 = 0x1c;
          }
          else {
            iVar1 = strncmp(__s1,"stereo",6);
            if (iVar1 == 0) {
              iVar8 = 1;
            }
            else {
              iVar1 = strncmp(__s1,"s32",3);
              if (iVar1 == 0) {
                iVar10 = 2;
              }
              else {
                iVar1 = strncmp(__s1,"s16",3);
                if (iVar1 == 0) {
                  iVar10 = 1;
                }
                else {
                  iVar1 = strncmp(__s1,"u8",2);
                  if (iVar1 == 0) {
                    iVar10 = 0;
                  }
                  else {
                    iVar1 = strncmp(__s1,"r=",2);
                    if (iVar1 == 0) {
                      local_3c = strtol(__s1 + 2,(char **)0x0,10);
                      if (local_3c < 6000) {
                        printf("rate(%d) is less than 6000\n",local_3c);
                        local_3c = 6000;
                      }
                      else if (48000 < local_3c) {
                        printf("rate(%d) is larger than 48000\n",local_3c);
                        local_3c = 48000;
                      }
                    }
                    else {
                      iVar1 = strcmp(__s1,"fm");
                      if (iVar1 == 0) {
                        local_38 = 0x40000400;
                      }
                      else {
                        iVar1 = strncmp(__s1,"aec",3);
                        if (iVar1 == 0) {
                          local_38 = -0x7ffffff8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar6 = puVar7;
    } while (param_2 + param_1 != puVar7);
    piVar2 = (int *)AudioCreator::createAudioTrack(0x20000400,local_3c,iVar10,iVar8,0xa0);
    if (iVar8 - 0x1bU < 2) {
      iVar8 = 0;
    }
  }
  piVar3 = (int *)AudioCreator::createAudioRecord(local_38,local_3c,iVar10,iVar8,0xa0);
  iVar8 = (**(code **)(*piVar2 + 0x44))(piVar2);
  if (iVar8 != 0) {
    puts("init check track failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar8 = (**(code **)(*piVar3 + 0x2c))(piVar3);
  if (iVar8 != 0) {
    puts("init check record failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  (**(code **)(*piVar3 + 4))(piVar3);
  __size = (undefined4 ****)(**(code **)(*piVar3 + 0x14))(piVar3);
  pvVar4 = malloc((size_t)__size);
  if (pvVar4 == (void *)0x0) {
    puts("alloc tmp buffer failed");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar8 = 3;
  while( true ) {
    pcVar9 = *(code **)(*piVar3 + 0x1c);
    ppppuVar5 = __size;
    if (pcVar9 == AudioRecord::read + 1) {
      pcVar9 = *(code **)(*piVar3 + 0x30);
      ppppuVar5 = local_2c;
      local_2c[0] = __size;
    }
    ppppuVar5 = (undefined4 ****)(*pcVar9)(piVar3,pvVar4,ppppuVar5,1);
    if ((int)ppppuVar5 < 0) {
      puts("read fail");
    }
    pcVar9 = *(code **)(*piVar2 + 0x30);
    if (pcVar9 == AudioTrack::write + 1) {
      pcVar9 = *(code **)(*piVar2 + 0x60);
      ppppuVar5 = local_2c;
      local_2c[0] = ppppuVar5;
    }
    iVar10 = (*pcVar9)(piVar2,pvVar4,ppppuVar5,1);
    if (iVar10 < 1) break;
    if (iVar8 == 0) {
      iVar8 = (**(code **)(*piVar2 + 4))(piVar2);
      if (iVar8 < 0) {
        iVar8 = -1;
        puts("start fail");
      }
      else {
        iVar8 = -1;
      }
    }
    else if (0 < iVar8) {
      iVar8 = iVar8 + -1;
    }
  }
  puts("write data error");
                    /* WARNING: Subroutine does not return */
  exit(0);
}



/* FUNCTION entry @ 00010a00 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x106d5,in_stack_00000000,&uStack00000004,0x10ae9,&DAT_00010b29,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010a30 @ 00010a30 */

/* WARNING: Removing unreachable block (ram,0x00010a44) */

void FUN_00010a30(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010a54 @ 00010a54 */

/* WARNING: Removing unreachable block (ram,0x00010a68) */
/* WARNING: Removing unreachable block (ram,0x00010a72) */

void FUN_00010a54(void)

{
  return;
}



/* FUNCTION FUN_00010a78 @ 00010a78 */

/* WARNING: Removing unreachable block (ram,0x00010a94) */
/* WARNING: Removing unreachable block (ram,0x00010a9e) */

void FUN_00010a78(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010aa4 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010a54();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010abc */

/* WARNING: Removing unreachable block (ram,0x00010a94) */
/* WARNING: Removing unreachable block (ram,0x00010a9e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION write @ 00010ac0 */

/* AudioTrack::write(unsigned char*, int, bool) */

void AudioTrack::write(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];
  
  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x60))(param_1,param_2,local_14);
  return;
}



/* FUNCTION read @ 00010ad4 */

/* AudioRecord::read(unsigned char*, int, bool) */

void AudioRecord::read(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];
  
  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x30))(param_1,param_2,local_14);
  return;
}



/* FUNCTION FUN_00010ae8 @ 00010ae8 */

void FUN_00010ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ec4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010b2c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createAudioTrack @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createAudioRecord @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioRecord(int param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


