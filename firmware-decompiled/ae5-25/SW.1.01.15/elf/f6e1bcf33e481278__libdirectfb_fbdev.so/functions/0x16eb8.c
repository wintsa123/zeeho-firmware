// 功能：实现 dfb_vt_initialize：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、setsid、open、__errno_location，使用字符串 "dfb_vt_initialize"，并访问全局量 DAT_0002a334，根据条件分支处理。
// 名称：dfb_vt_initialize
// 地址：0x16eb8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int dfb_vt_initialize(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort local_20 [6];

  piVar1 = (int *)direct_calloc(1,0x1c8);
  DAT_0002a334 = piVar1;
  if (piVar1 == (int *)0x0) {
    direct_messages_warn("dfb_vt_initialize",&DAT_00018c30,0x73,"out of memory");
    return 0x192fa3b2;
  }
  setsid();
  iVar2 = open("/dev/tty0",0x100);
  piVar4 = DAT_0002a334;
  *piVar1 = iVar2;
  iVar2 = *piVar4;
  if (iVar2 < 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 2) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar1,"DirectFB/core/vt: Error opening `/dev/tty0\'!\n");
        piVar4 = DAT_0002a334;
      }
      direct_free(piVar4);
      DAT_0002a334 = (int *)0x0;
      return 0x192fa3aa;
    }
    iVar2 = open("/dev/vc/0",0x100);
    *piVar4 = iVar2;
    iVar2 = *DAT_0002a334;
    piVar4 = DAT_0002a334;
    if (iVar2 < 0) {
      if (*piVar1 == 2) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (2,"DirectFB/core/vt: Couldn\'t open neither `/dev/tty0\' nor `/dev/vc/0\'!\n");
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar1,"DirectFB/core/vt: Error opening `/dev/vc/0\'!\n");
      }
      direct_free(DAT_0002a334);
      DAT_0002a334 = (int *)0x0;
      return 0x192fa3aa;
    }
  }
  iVar2 = ioctl(iVar2,0x5603,local_20);
  if (iVar2 < 0) {
    if (-1 < *direct_config << 0x1c) {
      piVar1 = __errno_location();
      direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_GETSTATE failed!\n");
      piVar4 = DAT_0002a334;
    }
  }
  else {
    piVar4[3] = (uint)local_20[0];
    if (*(char *)(dfb_config + 0x20) == '\0') {
      uVar3 = (uint)local_20[0];
      if (*(uint *)(dfb_config + 0x24) != 0xffffffff) {
        uVar3 = *(uint *)(dfb_config + 0x24);
      }
      piVar4[2] = uVar3;
      iVar2 = FUN_00016e5c();
      piVar1 = DAT_0002a334;
      piVar4[4] = iVar2;
      FUN_000165f8(piVar1[2],0xffffffff);
LAB_00016f84:
      iVar2 = FUN_00016860();
      piVar1 = DAT_0002a334;
      if (iVar2 == 0) {
        *(undefined1 *)(DAT_0002a334 + 0x70) = 1;
        iVar2 = direct_thread_create(0,0x16d9d,0,"VT Flusher");
        piVar4 = DAT_0002a334;
        piVar1[0x71] = iVar2;
        *(int **)(dfb_fbdev + 0x10) = piVar4;
        return 0;
      }
      if (*(char *)(dfb_config + 0x20) != '\0') {
        ioctl(*DAT_0002a334,0x5606,DAT_0002a334[3]);
        ioctl(*piVar1,0x5607,piVar1[3]);
        ioctl(*piVar1,0x5608,piVar1[2]);
      }
      close(*piVar1);
      direct_free(DAT_0002a334);
      DAT_0002a334 = (int *)0x0;
      return iVar2;
    }
    if (*(int *)(dfb_config + 0x24) == -1) {
      iVar2 = ioctl(*piVar4,0x5600,piVar4 + 2);
      if ((iVar2 < 0) || (piVar4[2] == -1)) {
        if (-1 < *direct_config << 0x1c) {
          piVar1 = __errno_location();
          direct_messages_perror(*piVar1,"DirectFB/core/vt: Cannot allocate VT!\n");
          piVar4 = DAT_0002a334;
        }
        goto LAB_00017008;
      }
    }
    else {
      piVar4[2] = *(int *)(dfb_config + 0x24);
    }
    iVar2 = FUN_00016e5c();
    piVar1 = DAT_0002a334;
    piVar4[4] = iVar2;
    FUN_000165f8(piVar1[2],0xffffffff);
    piVar4 = DAT_0002a334;
    do {
      iVar2 = ioctl(*piVar4,0x5606,piVar4[2]);
      if (-1 < iVar2) goto LAB_000170fa;
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_ACTIVATE failed!\n");
      piVar4 = DAT_0002a334;
    }
  }
  goto LAB_00017008;
  while( true ) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) break;
LAB_000170fa:
    iVar2 = ioctl(*piVar4,0x5607,piVar4[2]);
    if (-1 < iVar2) {
      usleep(40000);
      goto LAB_00016f84;
    }
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_WAITACTIVE failed!\n");
    piVar4 = DAT_0002a334;
  }
LAB_00017008:
  close(*piVar4);
  direct_free(DAT_0002a334);
  DAT_0002a334 = (int *)0x0;
  return 0x192fa3aa;
}
