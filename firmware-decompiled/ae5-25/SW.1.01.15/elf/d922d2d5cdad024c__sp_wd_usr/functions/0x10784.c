// 功能：内部函数：中止执行流程或报告断言失败；调用 getopt、__ctype_b_loc、fprintf、atoi、abort，使用字符串 "det:T:"，并访问全局量 LAB_000107a8，根据条件分支处理。
// 名称：FUN_00010784
// 地址：0x10784
// 组件：sp_wd_usr
// 反编译器：Ghidra 12.2

undefined4 FUN_00010784(int param_1,char **param_2)

{
  bool bVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  ushort **ppuVar4;
  int __fd;
  char *pcVar5;
  uint __seconds;
  int iVar6;
  int local_13c;
  int local_138;
  sigset_t sStack_134;
  _union_1051 local_b4;
  undefined1 auStack_b0 [128];
  undefined4 local_30;

  __seconds = 0;
  local_13c = 0;
  iVar6 = 0;
  bVar1 = false;
  opterr = 0;
LAB_000107a8:
  do {
    iVar3 = getopt(param_1,param_2,"det:T:");
    __stream = stderr;
    uVar2 = optopt;
    if (iVar3 == -1) break;
    if (iVar3 != 100) {
      if (iVar3 < 0x65) {
        if (iVar3 == 0x3f) {
          if ((optopt & 0xffffffdf) == 0x54) {
            pcVar5 = "Option -%c requires an argument.\n";
          }
          else {
            ppuVar4 = __ctype_b_loc();
            if ((int)((uint)(*ppuVar4)[uVar2] << 0x11) < 0) {
              pcVar5 = "Unknown option `-%c\'.\n";
            }
            else {
              pcVar5 = "Unknown option character `\\x%x\'.\n";
            }
          }
          fprintf(__stream,pcVar5,uVar2);
          return 1;
        }
        if (iVar3 == 0x54) {
          __seconds = atoi(optarg);
          goto LAB_000107a8;
        }
      }
      else {
        if (iVar3 == 0x65) {
          bVar1 = true;
          goto LAB_000107a8;
        }
        if (iVar3 == 0x74) {
          local_13c = atoi(optarg);
          goto LAB_000107a8;
        }
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar6 = 1;
  } while( true );
  if (((iVar6 == 0 && __seconds == 0) && local_13c == 0) && !bVar1) {
    FUN_00010b64(*param_2);
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    __fd = open64("/dev/watchdog",1);
    DAT_0002206c = __fd;
    if (-1 < __fd) break;
    iVar3 = iVar3 + 1;
    printf("Fail to open %s (try_cnt = %d)\n","/dev/watchdog",iVar3);
    sleep(1);
    if (iVar3 == 0xb) {
      return 1;
    }
  }
  if (iVar6 != 0) {
    local_138 = iVar6;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog disabled.";
LAB_000109ce:
    puts(pcVar5);
    return 0;
  }
  if (bVar1) {
    local_138 = 2;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog enabled.";
    goto LAB_000109ce;
  }
  if (local_13c == 0) {
    local_13c = 0xb;
  }
  else if (local_13c < 2) {
    local_13c = 2;
  }
  if (__seconds == 0) {
    if (1 < local_13c) {
      __seconds = local_13c >> 1;
      goto LAB_000108d8;
    }
  }
  else {
LAB_000108d8:
    if ((int)__seconds < local_13c) goto LAB_000108fc;
  }
  puts("Error: timeout_val <= petting_interval");
  iVar6 = local_13c;
  puts("Force adjustment:");
  __seconds = iVar6 - 1;
  printf("timeout_val = %d, petting_interval = %d\n",local_13c,__seconds);
LAB_000108fc:
  sigemptyset(&sStack_134);
  memcpy(auStack_b0,&sStack_134,0x80);
  local_b4.sa_handler = FUN_00010b0c + 1;
  local_30 = 0x10000000;
  sigaction(10,(sigaction *)&local_b4,(sigaction *)0x0);
  do {
    while (DAT_00022068 == 0) {
      iVar6 = ioctl(DAT_0002206c,0xc0045706,&local_13c);
      if (iVar6 != 0) {
        iVar6 = 0xaa;
override_prt_10976_8d2134c3:
        printf("Error: %s, %d\n","sp_wd_usr.c",iVar6);
        return 0xffffffff;
      }
      puts("Petting watchdog");
      sleep(__seconds);
    }
    sleep(0x1e);
    local_138 = 2;
    iVar6 = ioctl(DAT_0002206c,0x80045704);
    if (iVar6 != 0) {
      iVar6 = 0xa1;
      goto override_prt_10976_8d2134c3;
    }
    puts(
        "\n\nIf this message is shown before end of fastboot\'s snapshot command, please change sleep time.\n"
        );
    DAT_00022068 = 0;
  } while( true );
}
