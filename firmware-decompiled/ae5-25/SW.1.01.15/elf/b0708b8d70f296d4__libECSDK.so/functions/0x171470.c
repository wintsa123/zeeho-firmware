// 功能：实现 open_：初始化、分配或创建对象并建立所需关联；调用 socket、__errno_location、strerror、ecLog、ZEXT12，使用字符串 "ERROR"，并访问全局量 LAB_0017170a，根据条件分支处理。
// 名称：open_
// 地址：0x171470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 open_(int param_1)

{
  byte bVar1;
  uint __fd;
  in_addr_t iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint local_d0;
  int local_cc;
  timeval local_c8;
  socklen_t local_c0;
  int iStack_bc;
  sockaddr local_b8;
  fd_set local_a8;

  bVar1 = *(byte *)(param_1 + 0x5e);
  uVar9 = (uint)bVar1;
  if (uVar9 == 0) {
    pcVar10 = (char *)(param_1 + 0x28);
    __fd = socket(2,1,0);
    if ((int)__fd < 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      uVar8 = *(undefined4 *)(param_1 + 0x48);
      piVar7 = __errno_location();
      pcVar6 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",uVar4,pcVar10,
            uVar8,pcVar6);
      return 0xfffffffd;
    }
    local_b8.sa_family = 2;
    local_b8.sa_data[1] = '\0';
    local_b8.sa_data[0] = bVar1;
    local_b8.sa_data[2] = '\0';
    local_b8.sa_data[3] = '\0';
    local_b8.sa_data[5] = '\0';
    local_b8.sa_data[4] = bVar1;
    local_b8.sa_data[6] = '\0';
    local_b8.sa_data[7] = '\0';
    local_b8.sa_data._12_2_ = ZEXT12(bVar1);
    local_b8.sa_data._8_4_ = uVar9;
    iVar2 = inet_addr(pcVar10);
    local_b8.sa_data._2_2_ = SUB42(iVar2,0);
    local_b8.sa_data._4_2_ = SUB42(iVar2 >> 0x10,0);
    local_d0 = 1;
    local_b8.sa_data._0_2_ =
         (ushort)((*(uint *)(param_1 + 0x48) & 0xff) << 8) |
         (ushort)(*(uint *)(param_1 + 0x48) >> 8) & 0xff;
    iVar3 = ioctl(__fd,0x5421,&local_d0);
    if (iVar3 < 0) {
      close(__fd);
      uVar4 = (**(code **)(param_1 + 0x1c))();
      ecLog(1,4,"ERROR","[%s]ioctl: failed to ioctl %s:%d",uVar4,pcVar10,
            *(undefined4 *)(param_1 + 0x48));
      return 0xfffffffd;
    }
    iVar3 = connect(__fd,&local_b8,0x10);
    if (iVar3 < 0) {
      piVar7 = __errno_location();
      if (*piVar7 != 0x73) {
        local_d0 = uVar9;
        ioctl(__fd,0x5421,&local_d0);
LAB_0017170a:
        uVar4 = (**(code **)(param_1 + 0x1c))();
        uVar8 = *(undefined4 *)(param_1 + 0x48);
        pcVar6 = strerror(*piVar7);
        ecLog(1,4,"ERROR","[%s]open: failed to connect %s:%d, %s",uVar4,pcVar10,uVar8,pcVar6);
        close(__fd);
        return 0xfffffffd;
      }
      pcVar6 = local_b8.sa_data + 10;
      local_c8.tv_sec = 1;
      local_c0 = 4;
      do {
        pcVar6 = pcVar6 + 4;
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
      } while (local_a8.fds_bits + 0x1f != (__fd_mask *)pcVar6);
      local_a8.fds_bits[(int)__fd >> 5] = 1 << (__fd & 0x1f) | local_a8.fds_bits[(int)__fd >> 5];
      local_c8.tv_usec = uVar9;
      iVar3 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_c8);
      if (iVar3 < 1) {
        local_d0 = uVar9;
        ioctl(__fd,0x5421,&local_d0);
        goto LAB_0017170a;
      }
      getsockopt(__fd,1,4,&local_cc,&local_c0);
      local_d0 = uVar9;
      iVar3 = ioctl(__fd,0x5421,&local_d0);
      if (iVar3 < 0 || local_cc != 0) goto LAB_0017170a;
    }
    else {
      local_d0 = uVar9;
      iVar3 = ioctl(__fd,0x5421,&local_d0);
      if (iVar3 < 0) {
        piVar7 = __errno_location();
        goto LAB_0017170a;
      }
    }
    local_cc = 1;
    iStack_bc = setsockopt(__fd,6,1,&local_cc,4);
    if (iStack_bc != 0) {
      close(__fd);
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt TCP_NODELAY, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    local_c0 = 1;
    iVar3 = setsockopt(__fd,1,0x15,&local_c0,8);
    if (iVar3 != 0) {
      close(__fd);
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDTIMEO, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    iVar3 = setsockopt(__fd,1,0x14,&local_c0,8);
    if (iVar3 != 0) {
      close(__fd);
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDTIMEO, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    *(uint *)(param_1 + 0x50) = __fd;
    *(undefined1 *)(param_1 + 0x5d) = 1;
    pcVar10 = (char *)getName();
    iVar3 = strcmp(pcVar10,"DataSocket");
    if (iVar3 != 0) {
      pcVar10 = (char *)getName();
      iVar3 = strcmp(pcVar10,"CtrlSocket");
      if (iVar3 != 0) goto LAB_0017157a;
    }
    *(undefined1 *)(param_1 + 0x5d) = 0;
  }
  else {
    iVar3 = socket(2,2,0);
    if (iVar3 < 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      uVar8 = *(undefined4 *)(param_1 + 0x48);
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",uVar4,
            param_1 + 0x28,uVar8,pcVar10);
      return 0xfffffffd;
    }
    local_a8.fds_bits[2] = 0;
    local_a8.fds_bits[3] = 0;
    local_a8.fds_bits[0]._0_2_ = 2;
    local_a8.fds_bits[1] = 0;
    if (*(char *)(param_1 + 0x5f) == '\0') {
      uVar9 = param_1 + 0x28;
      local_a8.fds_bits[1] =
           uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
           uVar9 >> 0x18;
    }
    local_b8.sa_family = 0;
    local_b8.sa_data[0] = '\x04';
    local_b8.sa_data[1] = '\0';
    local_a8.fds_bits[0]._2_2_ =
         (ushort)((*(uint *)(param_1 + 0x48) & 0xff) << 8) |
         (ushort)(*(uint *)(param_1 + 0x48) >> 8) & 0xff;
    iVar5 = setsockopt(iVar3,1,8,&local_b8,4);
    if (iVar5 != 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_RCVBUF, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    iVar5 = setsockopt(iVar3,1,7,&local_b8,4);
    if (iVar5 != 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDBUF, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    iVar5 = setsockopt(iVar3,1,0xf,&local_b8,4);
    if (iVar5 != 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_REUSEPORT, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    uVar9 = fcntl(iVar3,3,0);
    iVar5 = fcntl(iVar3,4,uVar9 & ~((int)uVar9 >> 0x1f) | 0x800);
    if (iVar5 < 0) {
      uVar4 = (**(code **)(param_1 + 0x1c))();
      piVar7 = __errno_location();
      pcVar10 = strerror(*piVar7);
      ecLog(1,4,"ERROR","[%s]open: failed to fcntl O_NONBLOCK, %s",uVar4,pcVar10);
      return 0xfffffffd;
    }
    if (*(char *)(param_1 + 0x5f) == '\0') {
      iVar5 = connect(iVar3,(sockaddr *)&local_a8,0x10);
      if (iVar5 < 0) {
        uVar4 = (**(code **)(param_1 + 0x1c))();
        piVar7 = __errno_location();
        pcVar10 = strerror(*piVar7);
        ecLog(1,4,"ERROR","[%s]connect: failed to connect, %s",uVar4,pcVar10);
        return 0xfffffffd;
      }
    }
    else {
      iVar5 = bind(iVar3,(sockaddr *)&local_a8,0x10);
      if (iVar5 < 0) {
        uVar4 = (**(code **)(param_1 + 0x1c))();
        piVar7 = __errno_location();
        pcVar10 = strerror(*piVar7);
        ecLog(1,4,"ERROR","[%s]bind: failed to bind, %s",uVar4,pcVar10);
        return 0xfffffffd;
      }
    }
    *(int *)(param_1 + 0x50) = iVar3;
  }
LAB_0017157a:
  uVar4 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,1,"DEBUG","[%s]open: {ip=%s, port=%d} mSock=%d",uVar4,param_1 + 0x28,
        *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50));
  return 0;
}
