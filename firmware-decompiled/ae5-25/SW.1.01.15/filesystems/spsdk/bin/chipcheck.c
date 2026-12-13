/* Ghidra decompilation; not original vendor source. */
/* Program: chipcheck | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000108b8 */

void _DT_INIT(void)

{
  FUN_00010a94();
  return;
}



/* FUNCTION open @ 000108d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION strerror @ 000108e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION abort @ 000108f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION memcmp @ 000108fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010908 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION epoll_create @ 00010914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
  int iVar1;
  
  iVar1 = epoll_create(__size);
  return iVar1;
}



/* FUNCTION bt_gpio_ctl @ 0001092c */

void bt_gpio_ctl(void)

{
  bt_gpio_ctl();
  return;
}



/* FUNCTION memset @ 00010938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION writev @ 00010944 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;
  
  sVar1 = writev(__fd,__iovec,__count);
  return sVar1;
}



/* FUNCTION usleep @ 00010950 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION cfmakeraw @ 0001095c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
  cfmakeraw(__termios_p);
  return;
}



/* FUNCTION free @ 00010968 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 00010974 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 00010980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION tcgetattr @ 0001098c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION tcflush @ 00010998 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;
  
  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}



/* FUNCTION epoll_wait @ 000109a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;
  
  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}



/* FUNCTION printf @ 000109b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION close @ 000109bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION malloc @ 000109c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION cfsetospeed @ 000109d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION puts @ 000109e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION tcsetattr @ 000109ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION timerfd_create @ 000109f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_create(clockid_t __clock_id,int __flags)

{
  int iVar1;
  
  iVar1 = timerfd_create(__clock_id,__flags);
  return iVar1;
}



/* FUNCTION timerfd_settime @ 00010a04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_settime(int __ufd,int __flags,itimerspec *__utmr,itimerspec *__otmr)

{
  int iVar1;
  
  iVar1 = timerfd_settime(__ufd,__flags,__utmr,__otmr);
  return iVar1;
}



/* FUNCTION epoll_ctl @ 00010a10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;
  
  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}



/* FUNCTION exit @ 00010a1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION cfsetispeed @ 00010a28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010a34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __cxa_finalize @ 00010a40 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010a4c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_000110d0 + 1,in_stack_00000000,&uStack00000004,FUN_000133c0 + 1,
                    &DAT_00013401,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010a94 @ 00010a94 */

/* WARNING: Removing unreachable block (ram,0x00010aa8) */

void FUN_00010a94(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010ab8 @ 00010ab8 */

/* WARNING: Removing unreachable block (ram,0x00010ac8) */
/* WARNING: Removing unreachable block (ram,0x00010ace) */

void FUN_00010ab8(void)

{
  return;
}



/* FUNCTION FUN_00010ae4 @ 00010ae4 */

/* WARNING: Removing unreachable block (ram,0x00010afc) */
/* WARNING: Removing unreachable block (ram,0x00010b02) */

void FUN_00010ae4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b18 */

void _FINI_0(void)

{
  if (DAT_00024108 == '\0') {
    __cxa_finalize(DAT_000240b8);
    FUN_00010ab8();
    DAT_00024108 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b58 */

/* WARNING: Removing unreachable block (ram,0x00010afc) */
/* WARNING: Removing unreachable block (ram,0x00010b02) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b5c @ 00010b5c */

undefined4 FUN_00010b5c(int param_1)

{
  if (param_1 == 4000000) {
    return 0x100f;
  }
  if (param_1 < 0x3d0901) {
    if (param_1 == 3500000) {
      return 0x100e;
    }
    if (param_1 < 0x3567e1) {
      if (param_1 == 3000000) {
        return 0x100d;
      }
      if (param_1 < 0x2dc6c1) {
        if (param_1 == 2500000) {
          return 0x100c;
        }
        if (param_1 < 0x2625a1) {
          if (param_1 == 2000000) {
            return 0x100b;
          }
          if (param_1 < 0x1e8481) {
            if (param_1 == 1500000) {
              return 0x100a;
            }
            if (param_1 < 0x16e361) {
              if (param_1 == 0x119400) {
                return 0x1009;
              }
              if (param_1 < 0x119401) {
                if (param_1 == 1000000) {
                  return 0x1008;
                }
                if (param_1 < 0xf4241) {
                  if (param_1 == 0xe1000) {
                    return 0x1007;
                  }
                  if (param_1 < 0xe1001) {
                    if (param_1 == 0x8ca00) {
                      return 0x1006;
                    }
                    if (param_1 < 0x8ca01) {
                      if (param_1 == 500000) {
                        return 0x1005;
                      }
                      if (param_1 < 0x7a121) {
                        if (param_1 == 0x70800) {
                          return 0x1004;
                        }
                        if (param_1 < 0x70801) {
                          if (param_1 == 0x38400) {
                            return 0x1003;
                          }
                          if (param_1 < 0x38401) {
                            if (param_1 == 0x1c200) {
                              return 0x1002;
                            }
                            if (param_1 < 0x1c201) {
                              if (param_1 == 0xe100) {
                                return 0x1001;
                              }
                              if (param_1 < 0xe101) {
                                if (param_1 == 0x9600) {
                                  return 0xf;
                                }
                                if (param_1 < 0x9601) {
                                  if (param_1 == 0x2580) {
                                    return 0xd;
                                  }
                                  if (param_1 == 0x4b00) {
                                    return 0xe;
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
              }
            }
          }
        }
      }
    }
  }
  return 0x1001;
}



/* FUNCTION FUN_00010d82 @ 00010d82 */

int FUN_00010d82(int param_1,termios *param_2,undefined4 param_3)

{
  speed_t sVar1;
  int iVar2;
  int *piVar3;
  
  sVar1 = FUN_00010b5c(param_3);
  iVar2 = cfsetospeed(param_2,sVar1);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  else {
    sVar1 = FUN_00010b5c(param_3);
    iVar2 = cfsetispeed(param_2,sVar1);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = -*piVar3;
    }
    else {
      iVar2 = tcsetattr(param_1,0,param_2);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = -*piVar3;
      }
      else {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00010df8 @ 00010df8 */

int FUN_00010df8(char *param_1,int param_2,undefined4 param_3,termios *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  DAT_00024100 = open(param_1,0x902);
  if (DAT_00024100 < 0) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    printf("%s ERROR: Can\'t open serial port, %d, %s\n","Feasycom",iVar3,pcVar2);
    iVar3 = -1;
  }
  else {
    tcflush(DAT_00024100,2);
    iVar3 = tcgetattr(DAT_00024100,param_4);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("%s ERROR: Can\'t get port settings, %d, %s\n","Feasycom",iVar3,pcVar2);
      iVar3 = -1;
    }
    else {
      cfmakeraw(param_4);
      param_4->c_cflag = param_4->c_cflag | 0x800;
      if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
        param_4->c_cflag = param_4->c_cflag & 0x7fffffff;
      }
      else {
        param_4->c_cflag = param_4->c_cflag | 0x80000000;
      }
      iVar3 = tcsetattr(DAT_00024100,0,param_4);
      if (iVar3 < 0) {
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        printf("%s ERROR: Can\'t set port settings, %d, %s\n","Feasycom",iVar3,pcVar2);
        iVar3 = -1;
      }
      else {
        iVar3 = FUN_00010d82(DAT_00024100,param_4,*(undefined4 *)(param_2 + 0x10));
        if (iVar3 < 0) {
          piVar1 = __errno_location();
          iVar3 = *piVar1;
          piVar1 = __errno_location();
          pcVar2 = strerror(*piVar1);
          printf("%s ERROR: Can\'t set initial baud rate, %d, %s\n","Feasycom",iVar3,pcVar2);
          iVar3 = -1;
        }
        else {
          tcflush(DAT_00024100,2);
          iVar3 = DAT_00024100;
        }
      }
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00010fb4 @ 00010fb4 */

undefined4 FUN_00010fb4(int param_1)

{
  close(param_1);
  DAT_00024100 = 0xffffffff;
  return 0xffffffff;
}



/* FUNCTION FUN_00010fe4 @ 00010fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010fe4(undefined4 *param_1)

{
  undefined1 auStack_50 [60];
  undefined4 local_14;
  undefined *local_10;
  char *local_c;
  
  local_14 = 0xffffffff;
  local_c = "/dev/ttyS2";
  local_10 = &DAT_000240bc;
  local_14 = FUN_00010df8("/dev/ttyS2",&DAT_000240bc,0,auStack_50);
  FUN_00012d10(local_14,*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x14),auStack_50)
  ;
  FUN_00012bf8(local_14);
  *param_1 = _DAT_0002410c;
  *(undefined2 *)(param_1 + 1) = _DAT_00024110;
  FUN_00012ee0(local_14);
  FUN_00010fb4(local_14);
  return;
}



/* FUNCTION FUN_0001105c @ 0001105c */

void FUN_0001105c(undefined2 *param_1)

{
  undefined1 auStack_50 [60];
  undefined4 local_14;
  undefined *local_10;
  char *local_c;
  
  local_14 = 0xffffffff;
  local_c = "/dev/ttyS2";
  local_10 = &DAT_000240bc;
  local_14 = FUN_00010df8("/dev/ttyS2",&DAT_000240bc,0,auStack_50);
  FUN_00012d10(local_14,*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x14),auStack_50)
  ;
  FUN_00012b34(local_14);
  *param_1 = DAT_00024112;
  FUN_00012ee0(local_14);
  FUN_00010fb4(local_14);
  return;
}



/* FUNCTION FUN_000110d0 @ 000110d0 */

undefined4 FUN_000110d0(void)

{
  undefined4 uVar1;
  ushort local_12 [4];
  undefined1 local_9;
  
  local_9 = 0x59;
  FUN_0001333c(0x59);
  FUN_00013398();
  usleep(100000);
  FUN_00013370();
  FUN_0001105c(local_12);
  printf("chip_read_local_version chipid 0x%x!\r\n",(uint)local_12[0]);
  if (local_12[0] == 0x8821) {
    puts("RG450 module");
    uVar1 = 1;
  }
  else if ((local_12[0] == 0x8723) || (local_12[0] == 0x8733)) {
    puts("BW2231 module");
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00011164 @ 00011164 */

undefined1 FUN_00011164(byte param_1)

{
  return (&DAT_00013528)[param_1];
}



/* FUNCTION FUN_00011188 @ 00011188 */

ushort FUN_00011188(undefined2 param_1)

{
  short sVar1;
  ushort uVar2;
  
  sVar1 = FUN_00011164((char)param_1);
  uVar2 = FUN_00011164((char)((ushort)param_1 >> 8));
  return uVar2 | sVar1 << 8;
}



/* FUNCTION FUN_000111c2 @ 000111c2 */

int FUN_000111c2(int param_1,uint param_2)

{
  int iVar1;
  itimerspec local_1c;
  uint local_c;
  
  local_c = param_2 / 1000;
  memset(&local_1c,0,0x10);
  local_1c.it_interval.tv_sec = 0;
  local_1c.it_interval.tv_nsec = 0;
  local_1c.it_value.tv_sec = local_c;
  local_1c.it_value.tv_nsec = (param_2 + local_c * -1000) * 1000000;
  iVar1 = timerfd_settime(param_1,0,&local_1c,(itimerspec *)0x0);
  return iVar1;
}



/* FUNCTION FUN_0001122c @ 0001122c */

size_t * FUN_0001122c(size_t param_1)

{
  size_t *psVar1;
  
  psVar1 = malloc(param_1 + 0xc);
  if (psVar1 == (size_t *)0x0) {
    printf("%s ERROR: Allocate skb fails!\n","Feasycom");
    psVar1 = (size_t *)0x0;
  }
  else {
    *psVar1 = param_1;
    psVar1[1] = 0;
    psVar1[2] = (size_t)(psVar1 + 3);
    memset((void *)psVar1[2],0,param_1);
  }
  return psVar1;
}



/* FUNCTION FUN_0001129c @ 0001129c */

void FUN_0001129c(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION FUN_000112b2 @ 000112b2 */

int FUN_000112b2(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  if (*param_1 < param_1[1] + param_2) {
    printf("%s ERROR: Buffer too small\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  param_1[1] = param_1[1] + param_2;
  return uVar1 + param_1[2];
}



/* FUNCTION FUN_0001130c @ 0001130c */

void FUN_0001130c(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 4)) {
    *(uint *)(param_1 + 4) = param_2;
  }
  else {
    printf("%s ERROR: Trim error, data_len %u < len %u\n","Feasycom",*(uint *)(param_1 + 4),param_2)
    ;
  }
  return;
}



/* FUNCTION FUN_0001134c @ 0001134c */

undefined4 FUN_0001134c(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 4) < param_2) {
    printf("%s ERROR: Pull error, data_len %u < len %u\n","Feasycom",*(uint *)(param_1 + 4),param_2)
    ;
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION FUN_000113a4 @ 000113a4 */

void FUN_000113a4(ushort *param_1,byte param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(&DAT_00013628 + (((uint)param_2 ^ (uint)*param_1) & 0xf) * 2) ^ *param_1 >> 4;
  *param_1 = *(ushort *)(&DAT_00013628 + (((uint)uVar1 ^ (uint)(param_2 >> 4)) & 0xf) * 2) ^
             uVar1 >> 4;
  return;
}



/* FUNCTION FUN_0001140c @ 0001140c */

undefined2 FUN_0001140c(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           (*(int *)(*(int *)(param_1 + 0x18) + 4) + -2 + *(int *)(*(int *)(param_1 + 0x18) + 8));
  return CONCAT11(*puVar1,puVar1[1]);
}



/* FUNCTION FUN_0001144e @ 0001144e */

void FUN_0001144e(undefined4 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_000112b2(param_1,1);
  *puVar1 = 0xc0;
  return;
}



/* FUNCTION FUN_00011470 @ 00011470 */

void FUN_00011470(undefined4 param_1,byte param_2)

{
  undefined2 *puVar1;
  byte *pbVar2;
  
  if (param_2 == 0xdb) {
    puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
    *puVar1 = 0xdddb;
    return;
  }
  if (param_2 < 0xdc) {
    if (param_2 == 0xc0) {
      puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
      *puVar1 = 0xdcdb;
      return;
    }
    if (param_2 < 0xc1) {
      if (param_2 == 0x11) {
        puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
        *puVar1 = 0xdedb;
        return;
      }
      if (param_2 == 0x13) {
        puVar1 = (undefined2 *)FUN_000112b2(param_1,2);
        *puVar1 = 0xdfdb;
        return;
      }
    }
  }
  pbVar2 = (byte *)FUN_000112b2(param_1,1);
  *pbVar2 = param_2;
  return;
}



/* FUNCTION FUN_00011508 @ 00011508 */

void FUN_00011508(int param_1,byte param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_2 == 0xdb) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    else {
      pbVar1 = (byte *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *pbVar1 = param_2;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,param_2);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    switch(param_2) {
    case 0xdc:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0xc0;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0xc0);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xdd:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0xdb;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0xdb);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xde:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0x11;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0x11);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    case 0xdf:
      puVar2 = (undefined1 *)FUN_000112b2(*(undefined4 *)(param_1 + 0x18),1);
      *puVar2 = 0x13;
      if (((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) != 0) &&
         (*(int *)(param_1 + 0xc) != 4)) {
        FUN_000113a4(param_1 + 6,0x13);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      break;
    default:
      printf("%s ERROR: Error: Invalid byte %02x after esc byte\n","Feasycom",(uint)param_2);
      FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return;
}



/* FUNCTION FUN_00011714 @ 00011714 */

int FUN_00011714(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 local_1a;
  byte local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  
  local_1a = 0xffff;
  switch(param_4) {
  case 0:
  case 0xe:
  case 0xf:
    local_c = 0;
    break;
  case 1:
  case 2:
  case 4:
    local_c = 1;
    break;
  default:
    printf("%s ERROR: Unknown packet type\n","Feasycom");
    return 0;
  }
  local_14 = FUN_0001122c((param_3 + 7) * 2);
  if (local_14 == 0) {
    local_14 = 0;
  }
  else {
    FUN_0001144e(local_14);
    local_18[0] = *param_1 << 3;
    param_1[3] = '\0';
    if (local_c != 0) {
      local_18[0] = param_1[4] + 0x80U | *param_1 << 3;
      param_1[4] = param_1[4] + '\x01';
      param_1[4] = param_1[4] & 7;
    }
    if (param_1[2] != '\0') {
      local_18[0] = local_18[0] | 0x40;
    }
    local_18[1] = (byte)param_4 | (byte)(param_3 << 4);
    local_18[2] = (byte)(param_3 >> 4);
    local_18[3] = ~(local_18[2] + local_18[1] + local_18[0]);
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      FUN_00011470(local_14,local_18[local_10]);
      if (param_1[2] != '\0') {
        FUN_000113a4(&local_1a,local_18[local_10]);
      }
    }
    for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
      FUN_00011470(local_14,*(undefined1 *)(local_10 + param_2));
      if (param_1[2] != '\0') {
        FUN_000113a4(&local_1a,*(undefined1 *)(local_10 + param_2));
      }
    }
    if (param_1[2] != '\0') {
      local_1a = FUN_00011188(local_1a);
      FUN_00011470(local_14,(char)((ushort)local_1a >> 8));
      FUN_00011470(local_14,(char)local_1a);
    }
    FUN_0001144e(local_14);
  }
  return local_14;
}



/* FUNCTION FUN_00011908 @ 00011908 */

void FUN_00011908(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00011714(&DAT_0002417c,0,0,0);
  uVar2 = write(param_1,*(void **)(iVar1 + 8),*(size_t *)(iVar1 + 4));
  if ((uVar2 & 0xffff) != *(uint *)(iVar1 + 4)) {
    printf("%s ERROR: Write pure ack fails\n","Feasycom");
  }
  FUN_0001129c(iVar1);
  return;
}



/* FUNCTION FUN_00011970 @ 00011970 */

void FUN_00011970(int param_1)

{
  ushort uVar1;
  uint local_14;
  
  FUN_0001134c(param_1,2);
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 1);
  FUN_0001134c(param_1,3);
  if (**(byte **)(param_1 + 8) == 0) {
    if (uVar1 == DAT_000241e0) {
      DAT_000241e2 = 1;
      if (uVar1 == 0xfc6d) {
        DAT_0002419f = *(byte *)(*(int *)(param_1 + 8) + 1);
        printf("%s :Read ROM version %02x\n","Feasycom",(uint)DAT_0002419f);
      }
      else {
        if (0xfc6d < uVar1) {
          DAT_000241e2 = 1;
          return;
        }
        if (uVar1 == 0xfc61) {
          DAT_000241a0 = *(byte *)(*(int *)(param_1 + 8) + 1) & 0xf;
          printf("%s :Read chip type %02x\n","Feasycom",(uint)DAT_000241a0);
          for (local_14 = 0; local_14 < *(uint *)(param_1 + 4); local_14 = local_14 + 1) {
            printf("%s :%02x \n","Feasycom",(uint)*(byte *)(local_14 + *(int *)(param_1 + 8)));
          }
        }
        else {
          if (0xfc61 < uVar1) {
            DAT_000241e2 = 1;
            return;
          }
          if (uVar1 == 0xfc17) {
            printf("%s :Received cc of vendor change baud\n","Feasycom");
          }
          else {
            if (0xfc17 < uVar1) {
              DAT_000241e2 = 1;
              return;
            }
            if (uVar1 == 0x1001) {
              DAT_0002419e = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
              DAT_0002419c = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 8) + 3),
                                      *(undefined1 *)(*(int *)(param_1 + 8) + 2));
              DAT_00024112 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 8) + 8),
                                      *(undefined1 *)(*(int *)(param_1 + 8) + 7));
              DAT_0002419a = DAT_00024112;
            }
            else {
              if (uVar1 != 0x1009) {
                DAT_000241e2 = 1;
                return;
              }
              DAT_00024111 = *(undefined1 *)(*(int *)(param_1 + 8) + 6);
              DAT_00024110 = *(undefined1 *)(*(int *)(param_1 + 8) + 5);
              DAT_0002410f = *(undefined1 *)(*(int *)(param_1 + 8) + 4);
              DAT_0002410e = *(undefined1 *)(*(int *)(param_1 + 8) + 3);
              DAT_0002410d = *(undefined1 *)(*(int *)(param_1 + 8) + 2);
              DAT_0002410c = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
            }
          }
        }
      }
      DAT_00024198 = DAT_00024198 + 1;
    }
    else {
      printf("%s ERROR: %s: Received unexpected cc for cmd %04x, %04x of cc\n","Feasycom",
             "h5_init_hci_cc",(uint)DAT_000241e0,(uint)uVar1);
    }
  }
  else {
    printf("%s ERROR: status is %u for cmd %04x\n","Feasycom",(uint)**(byte **)(param_1 + 8),
           (uint)uVar1);
  }
  return;
}



/* FUNCTION FUN_00011c08 @ 00011c08 */

void FUN_00011c08(int param_1)

{
  ushort uVar1;
  
  FUN_0001134c(param_1,2);
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 1);
  FUN_0001134c(param_1,3);
  if (**(byte **)(param_1 + 8) == 0) {
    if (uVar1 == DAT_000241e0) {
      DAT_000241e2 = 1;
      if (uVar1 == 0xc03) {
        printf("%s :Received cc of hci reset cmd\n","Feasycom");
        DAT_00024190 = 5;
      }
    }
    else {
      printf("%s ERROR: %s: Received unexpected cc for cmd %04x, %04x of cc\n","Feasycom",
             "h5_post_hci_cc",(uint)DAT_000241e0,(uint)uVar1);
    }
  }
  else {
    printf("%s ERROR: status is %u for cmd %04x\n","Feasycom",(uint)**(byte **)(param_1 + 8),
           (uint)uVar1);
  }
  return;
}



/* FUNCTION FUN_00011cf0 @ 00011cf0 */

void FUN_00011cf0(int param_1)

{
  byte bVar1;
  
  if (DAT_00024190 == 2) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      FUN_00011970(param_1);
    }
  }
  else if (DAT_00024190 == 3) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      bVar1 = *(byte *)(*(int *)(param_1 + 8) + 6);
      DAT_000241c4 = (uint)bVar1;
      if ((bVar1 & 0x80) != 0) {
        DAT_000241c4 = DAT_000241c4 & 0xffffff7f;
        DAT_00024190 = 4;
      }
    }
    else {
      printf("%s :Received event 0x%x during download patch\n","Feasycom",
             (uint)**(byte **)(param_1 + 8));
    }
  }
  else if (DAT_00024190 == 4) {
    if (**(char **)(param_1 + 8) == '\x0e') {
      FUN_00011c08(param_1);
    }
  }
  else {
    printf("%s ERROR: receive packets in active state\n","Feasycom");
  }
  return;
}



/* FUNCTION FUN_00011dcc @ 00011dcc */

void FUN_00011dcc(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c [2];
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c [2];
  undefined2 local_18 [2];
  ssize_t local_14;
  
  local_18[0] = 0x7e01;
  local_1c[0] = 0x7d02;
  local_24 = 0x2f00c0;
  uStack_20 = 0xc07d02d0;
  local_28[0] = 0xfc03;
  local_2c[0] = 0x7b04;
  local_34 = 0x2f00c0;
  uStack_30 = 0xc07b04d0;
  if (DAT_00024190 == 0) {
    iVar1 = memcmp(*(void **)(param_1 + 8),local_18,2);
    if (iVar1 == 0) {
      local_14 = write(DAT_000241ac,&local_24,8);
      if (local_14 != 8) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("%s ERROR: Send h5 sync resp error, %s\n","Feasycom",pcVar3);
      }
    }
    else {
      iVar1 = memcmp(*(void **)(param_1 + 8),local_1c,2);
      if (iVar1 == 0) {
        DAT_00024190 = 1;
      }
    }
  }
  else if (DAT_00024190 == 1) {
    iVar1 = memcmp(*(void **)(param_1 + 8),local_18,2);
    if (iVar1 == 0) {
      local_14 = write(DAT_000241ac,&local_24,8);
      if (local_14 != 8) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("%s ERROR: Send h5 sync resp error, %s\n","Feasycom",pcVar3);
      }
    }
    else {
      iVar1 = memcmp(*(void **)(param_1 + 8),local_28,2);
      if (iVar1 == 0) {
        local_14 = write(DAT_000241ac,&local_34,8);
        if (local_14 != 8) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          printf("%s ERROR: Send h5 sync resp to ctl error, %s\n","Feasycom",pcVar3);
        }
      }
      else {
        iVar1 = memcmp(*(void **)(param_1 + 8),local_2c,2);
        if (iVar1 == 0) {
          DAT_00024190 = 2;
          if (2 < *(uint *)(param_1 + 4)) {
            DAT_0002417e = *(byte *)(*(int *)(param_1 + 8) + 2) >> 4 & 1;
          }
        }
        else {
          printf("%s WARN: [CONFIG] Get unknown pkt\n","Feasycom");
          FUN_00011908(DAT_000241ac);
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_00011fe4 @ 00011fe4 */

void FUN_00011fe4(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(*(int *)(param_1 + 0x18) + 8);
  if ((char)*pbVar2 < '\0') {
    *param_1 = (*pbVar2 & 7) + 1;
    *param_1 = *param_1 & 7;
    param_1[3] = 1;
  }
  param_1[1] = *pbVar2 >> 3 & 7;
  switch(pbVar2[1] & 0xf) {
  case 1:
  case 2:
  case 4:
    bVar1 = true;
    break;
  case 3:
    bVar1 = true;
    break;
  default:
    bVar1 = false;
    break;
  case 0xf:
    bVar1 = false;
    FUN_0001134c(*(undefined4 *)(param_1 + 0x18),4);
    FUN_00011dcc(*(undefined4 *)(param_1 + 0x18));
  }
  if (bVar1) {
    FUN_0001134c(*(undefined4 *)(param_1 + 0x18),4);
    FUN_00011cf0(*(undefined4 *)(param_1 + 0x18));
  }
  if (param_1[3] != 0) {
    FUN_00011908(DAT_000241ac);
    param_1[3] = 0;
  }
  FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return;
}



/* FUNCTION FUN_0001212c @ 0001212c */

undefined4 FUN_0001212c(byte *param_1,char *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint param2;
  uint param3;
  undefined4 uVar4;
  int local_24;
  char *local_14;
  
  local_24 = param_3;
  local_14 = param_2;
  do {
    while( true ) {
      if (local_24 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      if (*local_14 == -0x40) {
        printf("%s ERROR: Short h5 packet\n","Feasycom");
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        FUN_00011508(param_1,*local_14);
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
    }
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 0:
      if (*local_14 == -0x40) {
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
      break;
    case 1:
      if (*local_14 == -0x40) {
        local_14 = local_14 + 1;
        local_24 = local_24 + -1;
      }
      else {
        param_1[0xc] = 2;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 4;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[6] = 0xff;
        param_1[7] = 0xff;
        uVar4 = FUN_0001122c(0x1005);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
        if (*(int *)(param_1 + 0x18) == 0) {
          printf("%s ERROR: Can\'t alloc skb for new pkt\n","Feasycom");
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          return 0;
        }
      }
      break;
    case 2:
      if ((byte)~(*(char *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 2) +
                 *(char *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 1) +
                 **(char **)(*(int *)(param_1 + 0x18) + 8)) ==
          *(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 3)) {
        if ((**(char **)(*(int *)(param_1 + 0x18) + 8) < '\0') &&
           ((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 7) != *param_1)) {
          bVar1 = **(byte **)(*(int *)(param_1 + 0x18) + 8);
          printf("%s ERROR: Out-of-order packet arrived, got(%u)expected(%u)\n","Feasycom",
                 **(byte **)(*(int *)(param_1 + 0x18) + 8) & 7,(uint)*param_1);
          param_1[3] = 1;
          FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          if ((DAT_00024190 == 3) && (DAT_000241c0 == DAT_000241bc)) {
            DAT_0002417c = bVar1 & 7;
          }
        }
        else {
          param_1[0xc] = 3;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *(uint *)(param_1 + 8) =
               (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 2) * 0x10 +
               (uint)(*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 1) >> 4);
        }
      }
      else {
        printf("%s ERROR: h5 hdr checksum error\n","Feasycom");
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      break;
    case 3:
      if ((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) == 0) {
        FUN_00011fe4(param_1);
      }
      else {
        param_1[0xc] = 4;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 2;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      break;
    case 4:
      iVar2 = FUN_00011188(*(undefined2 *)(param_1 + 6));
      iVar3 = FUN_0001140c(param_1);
      if (iVar2 == iVar3) {
        FUN_0001130c(*(undefined4 *)(param_1 + 0x18),*(int *)(*(int *)(param_1 + 0x18) + 4) + -2);
        FUN_00011fe4(param_1);
      }
      else {
        param2 = FUN_00011188(*(undefined2 *)(param_1 + 6));
        param3 = FUN_0001140c(param_1);
        printf("%s ERROR: Checksum failed, computed %04x received %04x\n","Feasycom",param2,param3);
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
    }
  } while( true );
}



/* FUNCTION FUN_00012440 @ 00012440 */

int FUN_00012440(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  epoll_event aeStack_160 [10];
  undefined1 auStack_c0 [8];
  iovec local_b8;
  undefined1 auStack_b0 [128];
  ssize_t local_30;
  int local_2c;
  size_t local_28;
  size_t local_24;
  void *local_20;
  short local_1a;
  int local_18;
  int local_14;
  
  local_14 = 0xffffffff;
  local_1a = 0;
  if ((param_1 == -1) || (param_2 == 0)) {
    printf("%s ERROR: Invalid parameter\n","Feasycom");
    iVar3 = -1;
  }
  else {
    local_b8.iov_base = *(void **)(param_2 + 8);
    local_b8.iov_len = *(size_t *)(param_2 + 4);
    local_24 = local_b8.iov_len;
    local_20 = local_b8.iov_base;
    if (((param_3 & 0x1000000) == 0) ||
       ((local_1a = (short)param_3, local_1a == DAT_000241e0 && (DAT_000241e2 == 0)))) {
      do {
        local_28 = writev(param_1,&local_b8,1);
        if (local_28 != local_24) {
          printf("%s WARN: Writev partially, ret %d\n","Feasycom",local_28);
        }
      } while (((int)local_28 < 0) && (piVar1 = __errno_location(), *piVar1 == 4));
      if (-1 < (int)local_28) {
        if (0 < (int)DAT_000241e8) {
          FUN_000111c2(DAT_000241e8,param_4);
        }
LAB_000125a4:
        do {
          local_2c = epoll_wait(DAT_000241ec,aeStack_160,10,param_4);
          if (local_2c == -1) {
            piVar1 = __errno_location();
            pcVar2 = strerror(*piVar1);
            piVar1 = __errno_location();
            printf("%s ERROR: epoll_wait, %s (%d)\n","Feasycom",pcVar2,*piVar1);
            piVar1 = __errno_location();
            if (*piVar1 != 4) {
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
          }
          for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
            if (aeStack_160[local_18].data.ptr == DAT_000241ac) {
              if ((aeStack_160[local_18].events & 0x2018) != 0) {
                printf("%s ERROR: %s: Error happens on serial fd\n","Feasycom","start_transmit_wait"
                      );
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_30 = read(aeStack_160[local_18].data.fd,auStack_b0,0x80);
              if (local_30 < 1) {
                piVar1 = __errno_location();
                pcVar2 = strerror(*piVar1);
                printf("%s ERROR: Read serial error, %s\n","Feasycom",pcVar2);
              }
              else {
                FUN_0001212c(&DAT_0002417c,auStack_b0,local_30);
              }
            }
            else if (aeStack_160[local_18].data.ptr == DAT_000241e8) {
              if ((aeStack_160[local_18].events & 0x2018) != 0) {
                printf("%s ERROR: %s: Error happens on timer fd\n","Feasycom","start_transmit_wait")
                ;
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_30 = read(aeStack_160[local_18].data.fd,auStack_c0,8);
              if (local_30 != 8) {
                printf("%s ERROR: Skip retransmit\n","Feasycom");
                break;
              }
              if (param_5 < 1) {
                printf("%s ERROR: Retransmission exhausts\n","Feasycom");
                tcflush(param_1,2);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              local_b8.iov_base = local_20;
              local_b8.iov_len = local_24;
              do {
                local_28 = writev(param_1,&local_b8,1);
                if (local_28 != local_24) {
                  printf("%s WARN: Writev partial, %d\n","Feasycom",local_28);
                }
              } while (((int)local_28 < 0) && (piVar1 = __errno_location(), *piVar1 == 4));
              if ((int)local_28 < 0) {
                piVar1 = __errno_location();
                pcVar2 = strerror(*piVar1);
                printf("%s ERROR: ReCall writev error, %s\n","Feasycom",pcVar2);
                piVar1 = __errno_location();
                return -*piVar1;
              }
              param_5 = param_5 + -1;
              FUN_000111c2(DAT_000241e8,param_4);
            }
          }
          if ((param_3 & 0x1000000) != 0) {
            if ((local_1a == DAT_000241e0) && (DAT_000241e2 == 1)) {
LAB_00012896:
              local_14 = 0;
              FUN_000111c2(DAT_000241e8,0);
              return local_14;
            }
            goto LAB_000125a4;
          }
          if (((param_3 == 1) && (DAT_00024190 == 1)) || ((param_3 == 2 && (DAT_00024190 == 2))))
          goto LAB_00012896;
        } while( true );
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      printf("%s ERROR: Call writev error, %s\n","Feasycom",pcVar2);
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else {
      printf("%s ERROR: Invalid opcode or cmd state\n","Feasycom");
      iVar3 = -1;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00012924 @ 00012924 */

undefined4 FUN_00012924(int param_1,termios *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_20;
  undefined1 local_1e;
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_14;
  
  local_1c[0] = 0x7e01;
  local_20 = 0xfc03;
  local_1e = 0x14;
  param_2->c_cflag = param_2->c_cflag & 0x7fffffff;
  param_2->c_cflag = param_2->c_cflag | 0x100;
  param_2->c_cflag = param_2->c_cflag & 0xfffffdff;
  iVar1 = tcsetattr(param_1,0,param_2);
  if (iVar1 < 0) {
    printf("%s ERROR: Can\'t set port settings\n","Feasycom");
    uVar2 = 0xffffffff;
  }
  else {
    DAT_00024190 = 0;
    local_14 = FUN_00011714(&DAT_0002417c,local_1c,2,0xf);
    local_18 = FUN_00012440(param_1,local_14,1,500,10);
    FUN_0001129c(local_14);
    if (local_18 < 0) {
      printf("%s ERROR: OP_H5_SYNC Transmission error\n","Feasycom");
      uVar2 = 0xffffffff;
    }
    else {
      local_14 = FUN_00011714(&DAT_0002417c,&local_20,3,0xf);
      local_18 = FUN_00012440(param_1,local_14,2,500,10);
      FUN_0001129c(local_14);
      if (local_18 < 0) {
        printf("%s ERROR: OP_H5_CONFIG Transmission error\n","Feasycom");
        uVar2 = 0xffffffff;
      }
      else {
        FUN_00011908(param_1);
        DAT_000241e2 = 0;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00012a70 @ 00012a70 */

void FUN_00012a70(undefined4 param_1)

{
  undefined2 local_1c;
  undefined1 local_1a;
  int local_18;
  int local_14;
  
  local_1c = 0xfc6d;
  local_1a = 0;
  local_14 = FUN_00011714(&DAT_0002417c,&local_1c,3,1);
  if (local_14 == 0) {
    printf("%s ERROR: Alloc eversion cmd skb buff error\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e0 = 0xfc6d;
  DAT_000241e2 = 0;
  local_18 = FUN_00012440(param_1,local_14,0x100fc6d,500,3);
  FUN_0001129c(local_14);
  if (local_18 < 0) {
    printf("%s ERROR: OP_ROM_VER Transmit error\n","Feasycom");
  }
  return;
}



/* FUNCTION FUN_00012b34 @ 00012b34 */

void FUN_00012b34(undefined4 param_1)

{
  undefined2 local_1c;
  undefined1 local_1a;
  int local_18;
  int local_14;
  
  local_1c = 0x1001;
  local_1a = 0;
  local_14 = FUN_00011714(&DAT_0002417c,&local_1c,3,1);
  if (local_14 == 0) {
    printf("%s ERROR: Alloc local ver cmd skb buff error\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e2 = 0;
  DAT_000241e0 = 0x1001;
  local_18 = FUN_00012440(param_1,local_14,0x1001001,500,3);
  FUN_0001129c(local_14);
  if (local_18 < 0) {
    printf("%s ERROR: OP_LMP_VER Transmit error\n","Feasycom");
  }
  return;
}



/* FUNCTION FUN_00012bf8 @ 00012bf8 */

void FUN_00012bf8(undefined4 param_1)

{
  undefined2 local_1c;
  undefined1 local_1a;
  int local_18;
  int local_14;
  
  local_1c = 0x1009;
  local_1a = 0;
  local_14 = FUN_00011714(&DAT_0002417c,&local_1c,3,1);
  if (local_14 == 0) {
    printf("%s ERROR: Alloc local ver cmd skb buff error\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e2 = 0;
  DAT_000241e0 = 0x1009;
  local_18 = FUN_00012440(param_1,local_14,0x1001009,500,3);
  FUN_0001129c(local_14);
  if (local_18 < 0) {
    printf("%s ERROR: OP_LMP_VER Transmit error\n","Feasycom");
  }
  return;
}



/* FUNCTION FUN_00012d10 @ 00012d10 */

undefined4 FUN_00012d10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  epoll_event local_28;
  undefined4 local_14;
  
  local_14 = 0;
  memset(&DAT_0002417c,0,0x74);
  DAT_000241a8 = 1;
  DAT_000241ac = (void *)param_1;
  DAT_000241ec = epoll_create(0x40);
  if (DAT_000241ec == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: epoll_create1, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  local_28.events = 0x2019;
  local_28.data.fd = param_1;
  iVar3 = epoll_ctl(DAT_000241ec,1,param_1,&local_28);
  if (iVar3 == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: epoll_ctl: epoll ctl add, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e8 = (void *)timerfd_create(1,0);
  if (DAT_000241e8 == (void *)0xffffffff) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: timerfd_create error, %s (%d)\n","Feasycom",pcVar2,*piVar1);
    local_14 = 0xffffffff;
  }
  else {
    if (0 < (int)DAT_000241e8) {
      local_28.events = 0x2019;
      local_28.data.fd = (int)DAT_000241e8;
      iVar3 = epoll_ctl(DAT_000241ec,1,(int)DAT_000241e8,&local_28);
      if (iVar3 == -1) {
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        piVar1 = __errno_location();
        printf("%s ERROR: epoll_ctl: epoll ctl add, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    if ((param_2 == 2) && (iVar3 = FUN_00012924(param_1,param_4), iVar3 < 0)) {
      local_14 = 0xffffffff;
    }
    else {
      DAT_000241e4 = param_2;
    }
  }
  return local_14;
}



/* FUNCTION FUN_00012ee0 @ 00012ee0 */

undefined4 FUN_00012ee0(int param_1)

{
  epoll_ctl(DAT_000241ec,2,param_1,(epoll_event *)0x0);
  epoll_ctl(DAT_000241ec,2,DAT_000241e8,(epoll_event *)0x0);
  close(DAT_000241e8);
  close(DAT_000241ec);
  DAT_000241e8 = 0xffffffff;
  DAT_000241ec = 0xffffffff;
  return 0xffffffff;
}



/* FUNCTION FUN_00012f54 @ 00012f54 */

undefined4 FUN_00012f54(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_48;
  speed_t local_c;
  
  iVar1 = tcgetattr(param_1,&tStack_48);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 4000000) {
      local_c = 0x100f;
    }
    else {
      local_c = param_2;
      if (param_2 < 0x3d0901) {
        if (param_2 == 3500000) {
          local_c = 0x100e;
        }
        else if (param_2 < 0x3567e1) {
          if (param_2 == 3000000) {
            local_c = 0x100d;
          }
          else if (param_2 < 0x2dc6c1) {
            if (param_2 == 2500000) {
              local_c = 0x100c;
            }
            else if (param_2 < 0x2625a1) {
              if (param_2 == 2000000) {
                local_c = 0x100b;
              }
              else if (param_2 < 0x1e8481) {
                if (param_2 == 1500000) {
                  local_c = 0x100a;
                }
                else if (param_2 < 0x16e361) {
                  if (param_2 == 1000000) {
                    local_c = 0x1008;
                  }
                  else if (param_2 < 0xf4241) {
                    if (param_2 == 0xe1000) {
                      local_c = 0x1007;
                    }
                    else if (param_2 < 0xe1001) {
                      if (param_2 == 0x70800) {
                        local_c = 0x1004;
                      }
                      else if (param_2 < 0x70801) {
                        if (param_2 == 0x38400) {
                          local_c = 0x1003;
                        }
                        else if (param_2 < 0x38401) {
                          if (param_2 == 0xe100) {
                            local_c = 0x1001;
                          }
                          else if (param_2 == 0x1c200) {
                            local_c = 0x1002;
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
      }
    }
    cfsetospeed(&tStack_48,local_c);
    cfsetispeed(&tStack_48,local_c);
    iVar1 = tcsetattr(param_1,0,&tStack_48);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001333c @ 0001333c */

void FUN_0001333c(byte param_1)

{
  printf("bpio_init %d\r\n",(uint)param_1);
  DAT_00024104 = param_1;
  return;
}



/* FUNCTION FUN_00013370 @ 00013370 */

void FUN_00013370(void)

{
  puts("bpio_set\r");
  bt_gpio_ctl(DAT_00024104,1);
  return;
}



/* FUNCTION FUN_00013398 @ 00013398 */

void FUN_00013398(void)

{
  puts("bpio_reset\r");
  bt_gpio_ctl(DAT_00024104,0);
  return;
}



/* FUNCTION FUN_000133c0 @ 000133c0 */

void FUN_000133c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x23ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00013404 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION open @ 00025000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00025004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00025008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002500c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00025010 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_create @ 00025014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00025018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bt_gpio_ctl @ 0002501c */

/* WARNING: Control flow encountered bad instruction data */

void bt_gpio_ctl(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00025020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writev @ 00025024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00025028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0002502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfmakeraw @ 00025030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00025034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00025038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0002503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00025040 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 00025044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcflush @ 00025048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_wait @ 0002504c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00025050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00025054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00025058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetospeed @ 0002505c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00025060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 00025064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timerfd_create @ 00025068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_create(clockid_t __clock_id,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timerfd_settime @ 0002506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timerfd_settime(int __ufd,int __flags,itimerspec *__utmr,itimerspec *__otmr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_ctl @ 00025070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00025074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetispeed @ 00025078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002507c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00025080 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


