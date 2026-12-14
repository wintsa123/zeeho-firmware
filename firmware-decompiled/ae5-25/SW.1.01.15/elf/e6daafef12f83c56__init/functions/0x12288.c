// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00012b04、umask、FUN_00014840、strcmp、FUN_00014914，使用字符串 "init start"，并访问全局量 LAB_00014b14_1，根据条件分支处理。
// 名称：FUN_00012288
// 地址：0x12288
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00012288(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  _union_1051 *__haystack;
  nfds_t __nfds;
  nfds_t nVar7;
  _union_1051 *__s1;
  uint __timeout;
  pollfd *ppVar8;
  uint uVar9;
  pollfd local_490 [12];
  char cStack_429;
  _union_1051 local_428;
  undefined1 auStack_424 [1024];

  FUN_00012b04("init start");
  umask(0);
  FUN_00014840("/init.rc");
  if ((*(char **)(param_2 + 4) == (char *)0x0) ||
     (iVar3 = strcmp(*(char **)(param_2 + 4),"ignore-early-init"), iVar3 != 0)) {
    FUN_00014914("early-init",&LAB_00014b14_1);
    FUN_000131bc("early-init");
    FUN_00017cdc(5,"<5>init: early-init out\n");
  }
  mount("tmpfs","/tmp","tmpfs",2,"mode=0755");
  iVar3 = mkdir("/dev/pts",0x1ed);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: mkdir /dev/pts fail, Err code = %d\n",iVar3);
  }
  iVar3 = mkdir("/dev/socket",0x1ed);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: mkdir /dev/socket fail, Err code = %d\n",iVar3);
  }
  mount("devpts","/dev/pts","devpts",0,(void *)0x0);
  mount("proc","/proc","proc",0,(void *)0x0);
  mount("sysfs","/sys","sysfs",0,(void *)0x0);
  FUN_00017c28();
  FUN_00013754();
  FUN_00014914("init",&LAB_00014b14_1);
  FUN_000131bc("init");
  FUN_00014914("last-init",&LAB_00014b14_1);
  FUN_000131bc("last-init");
  iVar3 = chmod("/proc/cmdline",0x120);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: chmod fail, Err code = %d\n",iVar3);
  }
  FUN_000152e8(0,0x128b9);
  if (DAT_0002d64c != '\0') {
    FUN_000152e8(1,0x128b9);
  }
  iVar3 = FUN_0001507c();
  iVar4 = open64("/proc/cmdline",0);
  if (iVar4 < 0) {
    puts("WARNING: can not access /proc/cmdline");
    local_428.sa_handler = (__sighandler_t)((uint)local_428.sa_handler & 0xffffff00);
  }
  else {
    sVar5 = read(iVar4,&local_428,0x3ff);
    if (sVar5 < 1) {
      sVar5 = 0;
    }
    else if (*(char *)((int)&local_428.sa_handler + sVar5 + -1) == '\n') {
      sVar5 = sVar5 + -1;
    }
    *(undefined1 *)((int)&local_428.sa_handler + sVar5) = 0;
    close(iVar4);
  }
  __haystack = &local_428;
  __s1 = (_union_1051 *)0x0;
  while (pcVar6 = strstr((char *)__haystack,"console="), pcVar6 != (char *)0x0) {
    __haystack = (_union_1051 *)(pcVar6 + 8);
    __s1 = __haystack;
  }
  iVar4 = strncmp((char *)__s1,"ttyUSB",6);
  if (iVar4 == 0) {
    system("mkdir /tmp/wait4ttyusb");
    system("mount -t squashfs -o ro /dev/blockrom10 /tmp/wait4ttyusb");
    system("insmod /tmp/wait4ttyusb/drivers/ehci-hcd.ko");
    system("insmod /tmp/wait4ttyusb/drivers/ohci-hcd.ko");
    system("echo /sbin/mdev > /proc/sys/kernel/hotplug");
    system("exec mdev -s");
    while ((iVar4 = FUN_0001507c(), iVar4 < iVar3 + 5 &&
           (iVar4 = FUN_00018a54("/dev/ttyUSB0",local_490), iVar4 < 0))) {
      usleep(1000000);
      puts("waiting for ttyUSB0...");
    }
  }
  FUN_0001379c();
  FUN_00014a8c(&LAB_00012838_1,"mix_hwrng_into_linux_rng");
  FUN_00014a8c(&LAB_0001283c_1,"console_init");
  FUN_00014a8c(&LAB_000128ae_1,"property_service_init");
  FUN_00014a8c(&LAB_000128a4_1,"signal_init");
  FUN_00014a8c(&LAB_00012994_1,"check_startup");
  FUN_00014914("early-boot",FUN_00014940 + 1);
  FUN_00014914("boot",FUN_00014940 + 1);
  FUN_00014a8c(&LAB_0001288c_1,"queue_property_triggers");
  FUN_00014a8c(&LAB_0001294c_1,"bootchart_init");
  memset(auStack_424,0,0x88);
  local_428.sa_handler = (__sighandler_t)&LAB_00012a00_1;
  iVar3 = sigaction(0xf,(sigaction *)&local_428,(sigaction *)0x0);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: sigaction set fail, Err code = %d\n",iVar3);
  }
  bVar2 = false;
  bVar1 = false;
  __nfds = 0;
  do {
    do {
      FUN_00013110();
      DAT_0002d644 = 0;
      FUN_000148ec(8,&LAB_00012f64_1);
      nVar7 = __nfds;
      if ((!bVar1) && (iVar3 = FUN_00013858(), 0 < iVar3)) {
        iVar3 = FUN_00013858();
        bVar1 = true;
        local_490[__nfds].fd = iVar3;
        nVar7 = __nfds + 1;
        local_490[__nfds].events = 1;
        local_490[__nfds].revents = 0;
      }
      __nfds = nVar7;
      if ((!bVar2) && (iVar3 = FUN_00016354(), 0 < iVar3)) {
        iVar3 = FUN_00016354();
        bVar2 = true;
        local_490[nVar7].fd = iVar3;
        __nfds = nVar7 + 1;
        local_490[nVar7].events = 1;
        local_490[nVar7].revents = 0;
      }
      iVar3 = DAT_0002d644;
      if (DAT_0002d644 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        iVar4 = FUN_0001507c();
        uVar9 = (iVar3 - iVar4) * 1000;
        uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      }
      iVar3 = FUN_00014b00();
      __timeout = 0;
      if (iVar3 != 0) {
        if (DAT_0002d638 == 0) {
          __timeout = uVar9;
        }
        else {
          __timeout = 0;
        }
      }
      if (0 < DAT_0002d614) {
        if (200 < __timeout) {
          __timeout = 200;
        }
        iVar3 = FUN_000168d4();
        if ((iVar3 < 0) || (DAT_0002d614 = DAT_0002d614 + -1, DAT_0002d614 == 0)) {
          FUN_0001692c();
          DAT_0002d614 = 0;
        }
      }
      iVar3 = poll(local_490,__nfds,__timeout);
    } while (iVar3 < 1);
    ppVar8 = local_490;
    for (nVar7 = 0; __nfds != nVar7; nVar7 = nVar7 + 1) {
      if (ppVar8->revents == 1) {
        iVar4 = ppVar8->fd;
        iVar3 = FUN_00013858();
        if (iVar4 == iVar3) {
          FUN_000135f8();
        }
        else {
          iVar4 = ppVar8->fd;
          iVar3 = FUN_00016354();
          if (iVar4 == iVar3) {
            FUN_00016004();
          }
        }
      }
      ppVar8 = ppVar8 + 1;
    }
  } while( true );
}
