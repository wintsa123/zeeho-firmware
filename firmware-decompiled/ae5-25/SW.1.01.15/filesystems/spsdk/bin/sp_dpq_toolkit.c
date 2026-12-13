/* Ghidra decompilation; not original vendor source. */
/* Program: sp_dpq_toolkit | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010838 */

void _DT_INIT(void)

{
  FUN_00010a70();
  return;
}



/* FUNCTION abort @ 00010858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION pthread_exit @ 00010864 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION __libc_start_main @ 00010870 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION usleep @ 00010888 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION GetInstance @ 00010894 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}



/* FUNCTION cfmakeraw @ 000108a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
  cfmakeraw(__termios_p);
  return;
}



/* FUNCTION free @ 000108b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 000108bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 000108c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION __android_log_print @ 000108d8 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION tcgetattr @ 000108e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION tcflush @ 000108f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;
  
  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}



/* FUNCTION pthread_create @ 000108fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION memcpy @ 00010908 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION open64 @ 00010914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION malloc @ 00010920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION cfsetospeed @ 0001092c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION tcsetattr @ 00010938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION cfsetispeed @ 00010944 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION pthread_join @ 00010950 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION entry @ 00010a40 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_0001095c_1,in_stack_00000000,&uStack00000004,0x11111,&DAT_00011151,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010a70 @ 00010a70 */

/* WARNING: Removing unreachable block (ram,0x00010a84) */

void FUN_00010a70(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010a94 @ 00010a94 */

/* WARNING: Removing unreachable block (ram,0x00010aa8) */
/* WARNING: Removing unreachable block (ram,0x00010ab2) */

void FUN_00010a94(void)

{
  return;
}



/* FUNCTION FUN_00010ab8 @ 00010ab8 */

/* WARNING: Removing unreachable block (ram,0x00010ad4) */
/* WARNING: Removing unreachable block (ram,0x00010ade) */

void FUN_00010ab8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010ae4 */

void _FINI_0(void)

{
  if (DAT_00022068 == '\0') {
    FUN_00010a94();
    DAT_00022068 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010afc */

/* WARNING: Removing unreachable block (ram,0x00010ad4) */
/* WARNING: Removing unreachable block (ram,0x00010ade) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b00 @ 00010b00 */

undefined4 FUN_00010b00(int param_1,speed_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_4c;
  
  iVar1 = tcgetattr(param_1,&tStack_4c);
  if (iVar1 != 0) {
    __android_log_print(6,"DPQToolkit","tcgetattr fail\n");
  }
  cfmakeraw(&tStack_4c);
  tStack_4c.c_cc[5] = '\x14';
  tStack_4c.c_cc[6] = '\0';
  cfsetispeed(&tStack_4c,param_2);
  cfsetospeed(&tStack_4c,param_2);
  iVar1 = tcsetattr(param_1,0,&tStack_4c);
  if (iVar1 == 0) {
    tcflush(param_1,2);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    __android_log_print(6,"DPQToolkit","tcsetattr fd fail\n");
  }
  return uVar2;
}



/* FUNCTION FUN_00010b7c @ 00010b7c */

void FUN_00010b7c(void)

{
  return;
}



/* FUNCTION FUN_00010b80 @ 00010b80 */

void FUN_00010b80(int param_1,void *param_2)

{
  void *__buf;
  int iVar1;
  ssize_t sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  __buf = malloc(*(size_t *)((int)param_2 + 4));
  if (__buf == (void *)0x0) {
    __android_log_print(6,"DPQToolkit","%s malloc fail\n","PQ_Tool_READ_WRITE");
    return;
  }
  FUN_00010b7c(param_2);
  if (*(char *)((int)param_2 + 0xb) == '\0') {
    iVar1 = (**(code **)(*DAT_00022078 + 0x158))(DAT_00022078,param_2,__buf);
    if (-1 < iVar1) {
      FUN_00010b7c(param_2);
      sVar2 = write(param_1,param_2,0x10);
      if (sVar2 != 0x10) {
        __android_log_print(6,"DPQToolkit","PQ_READ write 16 fail\n");
      }
      sVar2 = write(param_1,__buf,*(size_t *)((int)param_2 + 4));
      if (*(int *)((int)param_2 + 4) != sVar2) {
        __android_log_print(6,"DPQToolkit","PQ_READ write %d fail\n");
      }
      goto LAB_000108ac;
    }
    pcVar3 = "PQ_Tool_IPC_function_call_READ fail\n";
  }
  else {
    if (*(char *)((int)param_2 + 0xb) != '\x01') goto LAB_000108ac;
    uVar5 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)((int)param_2 + 4); uVar4 = uVar4 + 1) {
      sVar2 = read(param_1,(void *)((int)__buf + uVar4),1);
      uVar5 = uVar5 + sVar2;
    }
    if (*(uint *)((int)param_2 + 4) != uVar5) {
      __android_log_print(6,"DPQToolkit","pq data not completely read\n");
    }
    iVar1 = (**(code **)(*DAT_00022078 + 0x15c))(DAT_00022078,param_2,__buf);
    if (-1 < iVar1) goto LAB_000108ac;
    pcVar3 = "PQ_Tool_IPC_function_call_WRITE fail\n";
  }
  __android_log_print(6,"DPQToolkit",pcVar3);
LAB_000108ac:
  free(__buf);
  return;
}



/* FUNCTION FUN_00010cb0 @ 00010cb0 */

void FUN_00010cb0(void)

{
  return;
}



/* FUNCTION FUN_00010cb4 @ 00010cb4 */

void FUN_00010cb4(int param_1,void *param_2)

{
  void *__buf;
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;
  
  __buf = malloc(DAT_0002206c);
  if (__buf == (void *)0x0) {
    __android_log_print(6,"DPQToolkit","%s malloc fail\n","Panel_Tool_READ_WRITE");
    return;
  }
  FUN_00010cb0(param_2);
  if (*(char *)((int)param_2 + 6) == '\0') {
    iVar1 = (**(code **)(*DAT_00022078 + 0x150))(DAT_00022078,param_2,__buf,DAT_0002206c);
    if (iVar1 < 0) {
      __android_log_print(6,"DPQToolkit","Panel_Tool_IPC_function_call_READ fail\n");
    }
    else {
      FUN_00010cb0(param_2);
      sVar2 = write(param_1,param_2,0x10);
      if (sVar2 != 0x10) {
        __android_log_print(6,"DPQToolkit","Pan_READ write 16 fail\n");
      }
      sVar2 = write(param_1,__buf,*(size_t *)((int)param_2 + 8));
      if (*(int *)((int)param_2 + 8) != sVar2) {
        __android_log_print(6,"DPQToolkit","Pan_READ write %d fail\n");
      }
    }
  }
  else if (*(char *)((int)param_2 + 6) == '\x01') {
    uVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 8); uVar3 = uVar3 + 1) {
      sVar2 = read(param_1,(void *)((int)__buf + uVar3),1);
      uVar4 = uVar4 + sVar2;
    }
    if (*(uint *)((int)param_2 + 8) != uVar4) {
      __android_log_print(6,"DPQToolkit","panel data not completely read\n");
    }
    (**(code **)(*DAT_00022078 + 0x154))(DAT_00022078,param_2,__buf,DAT_0002206c);
  }
  free(__buf);
  return;
}



/* FUNCTION FUN_00010de4 @ 00010de4 */

void FUN_00010de4(char *param_1)

{
  int iVar1;
  ssize_t sVar2;
  byte *__buf;
  undefined1 *__buf_00;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 local_4c [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  __android_log_print(4,"DPQToolkit","UART service at %s start\n",param_1);
  DAT_00022074 = open64(param_1,0x102);
  if (DAT_00022074 < 0) {
    pcVar4 = "open device fail\n";
  }
  else {
    iVar1 = FUN_00010b00(DAT_00022074,0x1002);
    if (-1 < iVar1) {
      uVar10 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_0002206c = 0xc20;
      do {
        local_48 = uVar10;
        uStack_44 = uVar11;
        uStack_40 = uVar12;
        uStack_3c = uVar13;
        sVar2 = read(DAT_00022074,&local_48,1);
        iVar1 = DAT_00022074;
        if (sVar2 == 1) {
          pcVar4 = (char *)(local_48 & 0xff);
          if (((uint)(pcVar4 + 3) & 0xff) < 2) {
            iVar7 = 0;
            iVar1 = 1;
            do {
              pvVar3 = (void *)((int)&local_48 + iVar1);
              iVar1 = iVar1 + 1;
              sVar2 = read(DAT_00022074,pvVar3,1);
              iVar7 = iVar7 + sVar2;
            } while (iVar1 != 4);
            if (iVar7 == 3) {
              if (local_48._1_1_ == 'I') {
                if ((local_48._2_1_ == 'M') && (local_48._3_1_ == 'G')) {
                  iVar7 = 0;
                  iVar1 = 4;
                  do {
                    pvVar3 = (void *)((int)&local_48 + iVar1);
                    iVar1 = iVar1 + 1;
                    sVar2 = read(DAT_00022074,pvVar3,1);
                    iVar7 = iVar7 + sVar2;
                  } while (iVar1 != 0x10);
                  if (iVar7 == 0xc) {
                    FUN_00010b80(DAT_00022074,&local_48);
                  }
                }
              }
              else if (((local_48._1_1_ == 'P') && (local_48._2_1_ == 'N')) &&
                      (local_48._3_1_ == 'L')) {
                iVar7 = 0;
                iVar1 = 4;
                do {
                  pvVar3 = (void *)((int)&local_48 + iVar1);
                  iVar1 = iVar1 + 1;
                  sVar2 = read(DAT_00022074,pvVar3,1);
                  iVar7 = iVar7 + sVar2;
                } while (iVar1 != 0x10);
                if (iVar7 == 0xc) {
                  FUN_00010cb4(DAT_00022074,&local_48);
                }
              }
            }
          }
          else {
            if (pcVar4 == (char *)0xff) {
              __buf = malloc(0x10);
              if (__buf != (byte *)0x0) {
                sVar2 = read(iVar1,__buf,1);
                if (sVar2 != 1) {
                  __android_log_print(6,"DPQToolkit","sdbg read len fail\n");
                }
                uVar8 = (uint)*__buf;
                if (uVar8 < 3) {
                  __android_log_print(6,"DPQToolkit","[SDBG] receive len NG!\n");
                }
                uVar9 = 0;
                for (iVar7 = 1; iVar7 < (int)(uVar8 - 1); iVar7 = iVar7 + 1) {
                  sVar2 = read(iVar1,__buf + iVar7,1);
                  uVar9 = uVar9 + sVar2;
                }
                if (uVar8 != uVar9) {
                  __android_log_print(6,"DPQToolkit","sdbg data not completely read\n");
                }
                cVar6 = -1;
                for (iVar7 = 0; iVar7 < (int)(uVar8 - 2); iVar7 = iVar7 + 1) {
                  cVar6 = cVar6 + __buf[iVar7];
                }
                if ((byte)(cVar6 + __buf[uVar8 - 2]) != '\0') {
                  __android_log_print(6,"DPQToolkit","[SDBG] received data chksum NG!\n");
                }
                local_4c[0] = 0x1ff;
                if (__buf[1] == 1) {
                  (**(code **)(*DAT_00022078 + 0x160))(DAT_00022078,__buf);
                  uVar8 = (uint)*__buf;
                  __buf_00 = malloc(uVar8);
                  if (__buf_00 == (undefined1 *)0x0) {
                    __android_log_print(6,"DPQToolkit","%s malloc fail\n","sdbg_read_write_cmd");
                  }
                  else {
                    *__buf_00 = 0xff;
                    memcpy(__buf_00 + 1,__buf,uVar8 - 2);
                    cVar6 = -1;
                    for (iVar7 = 0; iVar7 < (int)(uVar8 - 2); iVar7 = iVar7 + 1) {
                      cVar6 = cVar6 + __buf[iVar7];
                    }
                    __buf_00[uVar8 - 1] = -cVar6;
                    uVar9 = write(iVar1,__buf_00,uVar8);
                    if (uVar8 != uVar9) {
                      __android_log_print(6,"DPQToolkit","SDBG_READ write %d fail\n",uVar8);
                    }
                    free(__buf_00);
                  }
                }
                else {
                  (**(code **)(*DAT_00022078 + 0x164))(DAT_00022078,__buf);
                  sVar2 = write(iVar1,local_4c,2);
                  if (sVar2 != 2) {
                    __android_log_print(6,"DPQToolkit","SDBG_READ write 2 fail\n");
                  }
                }
                free(__buf);
                goto LAB_00010ec8;
              }
              pcVar4 = "cmd_win_debug";
              pcVar5 = "%s malloc fail\n";
            }
            else {
              pcVar5 = "error %x\n";
            }
            __android_log_print(6,"DPQToolkit",pcVar5,pcVar4);
          }
        }
LAB_00010ec8:
        usleep(100000);
      } while( true );
    }
    pcVar4 = "set baudrate fail\n";
  }
  __android_log_print(6,"DPQToolkit",pcVar4);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}



/* FUNCTION FUN_00011110 @ 00011110 */

void FUN_00011110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21e84;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00011154 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfmakeraw @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetispeed @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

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



/* FUNCTION __android_log_print @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GetInstance @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcflush @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetospeed @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


