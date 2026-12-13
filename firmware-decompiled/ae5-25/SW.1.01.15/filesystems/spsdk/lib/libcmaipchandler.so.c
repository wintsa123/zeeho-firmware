/* Ghidra decompilation; not original vendor source. */
/* Program: libcmaipchandler.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106d4 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION system @ 00010700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION usleep @ 0001070c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00010718 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION ioctl @ 00010724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION printf @ 00010730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION open64 @ 0001073c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00010748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION puts @ 00010754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION hexDump @ 00010760 */

void hexDump(void)

{
  hexDump();
  return;
}



/* FUNCTION __cxa_finalize @ 0001076c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010778 */

/* WARNING: Removing unreachable block (ram,0x0001078c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001079c @ 0001079c */

/* WARNING: Removing unreachable block (ram,0x000107ac) */
/* WARNING: Removing unreachable block (ram,0x000107b2) */

void FUN_0001079c(void)

{
  return;
}



/* FUNCTION FUN_000107c8 @ 000107c8 */

/* WARNING: Removing unreachable block (ram,0x000107e0) */
/* WARNING: Removing unreachable block (ram,0x000107e6) */

void FUN_000107c8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000107fc */

void _FINI_0(void)

{
  if (DAT_00021058 == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001079c();
    DAT_00021058 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001083c */

/* WARNING: Removing unreachable block (ram,0x000107e0) */
/* WARNING: Removing unreachable block (ram,0x000107e6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION IPC_CmaCallBk_Begin_Handler @ 00010840 */

undefined4 IPC_CmaCallBk_Begin_Handler(void)

{
  return 0;
}



/* FUNCTION IPC_CmaCallBk_AllocMem_Handler @ 00010844 */

undefined4 IPC_CmaCallBk_AllocMem_Handler(int param_1)

{
  int iVar1;
  char *__command;
  int iVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = 0;
  local_3c = *(int *)(param_1 + 8) + 0x1fU & 0xffffffe0;
  local_44 = 0;
  local_38 = *(undefined4 *)(param_1 + 0x14);
  uStack_28 = 0;
  local_34 = 0;
  uStack_30 = uStack_40;
  uStack_24 = uStack_40;
  if (gChunkfd < 0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    __android_log_print(6,"CmaIPC","Error: %s:%d gChunkfd is not initialized!\n",
                        "IPC_CmaCallBk_AllocMem_Handler",0x8a);
  }
  else {
    iVar2 = 0;
    *(undefined4 *)(param_1 + 4) = 0xfffffffc;
    do {
      while( true ) {
        iVar1 = ioctl(gChunkfd,0xc024430c,&local_44);
        if (-1 < iVar1) goto LAB_00010914;
        iVar2 = iVar2 + 1;
        usleep(100000);
        if (6 < iVar2) break;
        if (iVar2 < 4) {
          __command = "echo 1 > /proc/sys/vm/drop_caches";
        }
        else {
          __command = "echo 3 > /proc/sys/vm/drop_caches";
        }
        system(__command);
      }
      system("sync ; echo 3 > /proc/sys/vm/drop_caches");
    } while (iVar2 != 10);
    if (*(int *)(param_1 + 4) == 0) {
LAB_00010914:
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0xc) = local_44;
      *(undefined4 *)(param_1 + 0x10) = uStack_40;
      return 0;
    }
    __android_log_print(6,"CmaIPC","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                        "IPC_CmaCallBk_AllocMem_Handler",0xa9);
    *(undefined4 *)(param_1 + 4) = 0xfffffffc;
  }
  return 0xfffffffe;
}



/* FUNCTION IPC_CmaCallBk_UbootBufUseDone_Handler @ 00010958 */

undefined4 IPC_CmaCallBk_UbootBufUseDone_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = system("echo 0 > /sys/devices/virtual/misc/chunkmem/free_protected");
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}



/* FUNCTION IPC_CmaCallBk_FreeMem_Handler @ 00010978 */

void IPC_CmaCallBk_FreeMem_Handler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (-1 < gChunkfd) {
    iVar2 = ioctl(gChunkfd,0x40244303);
    if (-1 < iVar2) {
      uVar1 = 0;
      goto LAB_000109ae;
    }
    __android_log_print(6,"CmaIPC","Error: %s:%d CHUNK_MEM_FREE Fail\n",
                        "IPC_CmaCallBk_FreeMem_Handler",0xc6);
  }
  uVar1 = 0xfffffffe;
LAB_000109ae:
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}



/* FUNCTION IPC_CmaCallBk_End_Handler @ 000109f4 */

undefined4 IPC_CmaCallBk_End_Handler(void)

{
  return 0;
}



/* FUNCTION hexDump @ 000109f8 */

void hexDump(int param_1,int param_2,byte *param_3)

{
  char *__format;
  byte bVar1;
  byte *param1;
  byte *pbVar2;
  uint uVar3;
  byte abStack_34 [20];
  
  if (param_1 != 0) {
    printf("%s:\n",param_1);
  }
  if (param_3 == (byte *)0x0) {
    puts("  ZERO LENGTH");
  }
  else {
    if ((int)param_3 < 0) {
      __format = "  NEGATIVE LENGTH: %i\n";
    }
    else {
      pbVar2 = (byte *)(param_2 + -1);
      param1 = (byte *)0x0;
      do {
        uVar3 = (uint)param1 & 0xf;
        if (uVar3 == 0) {
          if (param1 != (byte *)0x0) {
            printf("  %s\n",(char *)abStack_34);
          }
          printf("  %04x ",(uint)param1);
        }
        pbVar2 = pbVar2 + 1;
        printf(" %02x",(uint)*pbVar2);
        param1 = param1 + 1;
        bVar1 = *pbVar2;
        if (0x5e < bVar1 - 0x20) {
          bVar1 = 0x2e;
        }
        abStack_34[uVar3] = bVar1;
        abStack_34[uVar3 + 1] = 0;
      } while (param_3 != param1);
      for (; ((uint)param1 & 0xf) != 0; param1 = param1 + 1) {
        printf("   ");
      }
      param_3 = abStack_34;
      __format = "  %s\n";
    }
    printf(__format,param_3);
  }
  return;
}



/* FUNCTION IPC_CmaCallBk_DumpMem_Handler @ 00010ac4 */

void IPC_CmaCallBk_DumpMem_Handler(int param_1)

{
  printf("[%s][%d] pstCmaDS->pa : 0x%x\n","IPC_CmaCallBk_DumpMem_Handler",0xd3,
         *(uint *)(param_1 + 0xc));
  printf("[%s][%d] pstCmaDS->va : 0x%x\n","IPC_CmaCallBk_DumpMem_Handler",0xd4,
         *(uint *)(param_1 + 0x10));
  printf("[%s][%d] pstCmaDS->size : %d\n","IPC_CmaCallBk_DumpMem_Handler",0xd5,*(int *)(param_1 + 8)
        );
  hexDump("",*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* FUNCTION IPC_CMA_Initialize @ 00010b1c */

undefined4 IPC_CMA_Initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (gChunkfd == -1) {
    gChunkfd = open64("/dev/chunkmem",2,0,0,param_1);
    if (gChunkfd < 0) {
      __android_log_print(6,"CmaIPC","Error: %s:%d open /dev/chunkmem fail \n","IPC_CMA_Initialize",
                          0x5b,param_2,param_3);
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
    __android_log_print(6,"CmaIPC","Error: %s:%d IPC CMA already init \n","IPC_CMA_Initialize",0x61,
                        param_2,param_3);
  }
  return uVar1;
}



/* FUNCTION IPC_CMA_Finalize @ 00010ba0 */

undefined4 IPC_CMA_Finalize(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (gChunkfd < 0) {
    __android_log_print(6,"CmaIPC","Error: %s:%d IPC CMA dosen\'t initialized \n","IPC_CMA_Finalize"
                        ,0x70,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    close(gChunkfd);
    uVar1 = 0;
    gChunkfd = -1;
  }
  return uVar1;
}



/* FUNCTION IPC_REQ_CMA_Handler @ 00010bf0 */

undefined4 IPC_REQ_CMA_Handler(int *param_1)

{
  (*(code *)(&IPC_CmaCallBk_FunTable)[*param_1])();
  return 0;
}



/* FUNCTION _DT_FINI @ 00010c10 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


