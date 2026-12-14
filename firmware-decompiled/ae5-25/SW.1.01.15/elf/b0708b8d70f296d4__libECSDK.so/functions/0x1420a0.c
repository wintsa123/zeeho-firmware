// 功能：实现 selectLoop：查询、读取或获取所需数据；调用 block、CarbitECSDK::Socket::selectLoop、DataMemoryBarrier、ECContext::getTransportLoop、ECContext::getMirrorLoop，使用字符串 "ERROR"，并访问全局量 LAB_001420c0，根据条件分支处理。
// 名称：selectLoop
// 地址：0x1420a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014221e) */
/* WARNING: Removing unreachable block (ram,0x001422f0) */
/* WARNING: Removing unreachable block (ram,0x00142326) */
/* CarbitECSDK::Socket::selectLoop(void*) */

void CarbitECSDK::Socket::selectLoop(void *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int __errnum;
  uint uVar6;
  __suseconds_t *p_Var7;
  __fd_mask *p_Var8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  fd_set *__readfds;
  uint uVar12;
  bool bVar13;
  uint local_1bc;
  timeval local_1b0;
  fd_set local_1a8;
  fd_set local_128;
  fd_set local_a8;

  uVar6 = *(uint *)((int)param_1 + 0x20);
  local_1bc = 0;
LAB_001420c0:
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)((int)param_1 + 0x30) == '\0') {
LAB_001422c0:
      pcVar11 = *(code **)(*(int *)param_1 + 0x24);
      goto joined_r0x001422cc;
    }
    __readfds = (fd_set *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar1 == 0) goto LAB_001422c0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)((int)param_1 + 0x31) == '\0') {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar1 == 0) goto LAB_001422c0;
    }
    p_Var7 = &local_1b0.tv_usec;
    do {
      p_Var7 = p_Var7 + 1;
      *p_Var7 = 0;
    } while (local_1a8.fds_bits + 0x1f != p_Var7);
    p_Var8 = local_1a8.fds_bits + 0x1f;
    do {
      p_Var8 = p_Var8 + 1;
      *p_Var8 = 0;
    } while (local_128.fds_bits + 0x1f != p_Var8);
    p_Var8 = local_128.fds_bits + 0x1f;
    do {
      p_Var8 = p_Var8 + 1;
      *p_Var8 = 0;
    } while (local_a8.fds_bits + 0x1f != p_Var8);
    uVar2 = *(uint *)((int)param_1 + 0x24);
    uVar5 = *(uint *)((int)param_1 + 0x28);
    bVar13 = -1 < (int)(uVar5 << 0x1f);
    if (bVar13) {
      __readfds = &local_1a8;
    }
    uVar10 = (int)uVar2 >> 0x20;
    if (!bVar13) {
      __readfds = &local_1a8;
      uVar9 = uVar2 + 0x1f & uVar10;
      if ((uVar5 & 2) == 0) {
        uVar9 = uVar2;
      }
      uVar12 = uVar2 & 0x1f;
      if (-1 < (int)-uVar2) {
        uVar12 = -(-uVar2 & 0x1f);
      }
      __readfds->fds_bits[(int)uVar9 >> 5] =
           1 << (uVar12 & 0xff) | __readfds->fds_bits[(int)uVar9 >> 5];
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar9 = uVar2 + 0x1f & uVar10;
      if ((uVar5 & 4) == 0) {
        uVar9 = uVar2;
      }
      uVar12 = uVar2 & 0x1f;
      if (-1 < (int)-uVar2) {
        uVar12 = -(-uVar2 & 0x1f);
      }
      local_128.fds_bits[(int)uVar9 >> 5] =
           1 << (uVar12 & 0xff) | local_128.fds_bits[(int)uVar9 >> 5];
    }
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar10 = uVar2 + 0x1f & uVar10;
      if ((uVar5 & 8) == 0) {
        uVar10 = uVar2;
      }
      uVar5 = uVar2 & 0x1f;
      if (-1 < (int)-uVar2) {
        uVar5 = -(-uVar2 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar10 >> 5] =
           1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar10 >> 5];
    }
    local_1b0.tv_sec = 1;
    local_1b0.tv_usec = 0;
    iVar1 = select(uVar2 + 1,__readfds,&local_128,&local_a8,&local_1b0);
    if (0 < iVar1) {
      uVar5 = *(uint *)((int)param_1 + 0x24);
      uVar2 = uVar5 & 0x1f;
      iVar1 = (int)(uVar5 + 0x1f & (int)uVar5 >> 0x20) >> 5;
      if (-1 < (int)-uVar5) {
        uVar2 = -(-uVar5 & 0x1f);
      }
      uVar2 = 1 << (uVar2 & 0xff);
      if ((uVar2 & __readfds->fds_bits[iVar1]) == 0) {
        uVar5 = uVar2 & local_128.fds_bits[iVar1];
      }
      else {
        iVar1 = (**(code **)**(undefined4 **)((int)param_1 + 0x34))();
        if (iVar1 != 0) goto LAB_001422c0;
        uVar5 = *(uint *)((int)param_1 + 0x24);
        uVar2 = uVar5 & 0x1f;
        iVar1 = (int)(uVar5 + 0x1f & (int)uVar5 >> 0x20) >> 5;
        if (-1 < (int)-uVar5) {
          uVar2 = -(-uVar5 & 0x1f);
        }
        uVar2 = 1 << (uVar2 & 0xff);
        uVar5 = uVar2 & local_128.fds_bits[iVar1];
      }
      if (uVar5 != 0) {
        iVar1 = (**(code **)(**(int **)((int)param_1 + 0x34) + 4))();
        if (iVar1 != 0) goto LAB_001422c0;
        uVar5 = *(uint *)((int)param_1 + 0x24);
        uVar2 = uVar5 & 0x1f;
        if (-1 < (int)-uVar5) {
          uVar2 = -(-uVar5 & 0x1f);
        }
        iVar1 = (int)(uVar5 + 0x1f & (int)uVar5 >> 0x20) >> 5;
        uVar2 = 1 << (uVar2 & 0xff);
      }
      if ((uVar2 & local_a8.fds_bits[iVar1]) != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x34) + 8))();
        iVar1 = *(int *)param_1;
        goto LAB_0014237c;
      }
LAB_00142252:
      local_1bc = 0;
      goto LAB_001420c0;
    }
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      __errnum = *piVar3;
      if (__errnum == 0xb || __errnum == 4) goto LAB_00142252;
      pcVar4 = strerror(__errnum);
      ecLog(1,4,"ERROR","[Socket]getLoop: select error, n=%d, %s",iVar1,pcVar4);
      iVar1 = *(int *)param_1;
      if (*(code **)(iVar1 + 0x20) != onDisconnect + 1) {
        (**(code **)(iVar1 + 0x20))(param_1,*piVar3);
        iVar1 = *(int *)param_1;
      }
      goto LAB_0014237c;
    }
    local_1bc = local_1bc + 1;
    if (uVar6 < local_1bc) {
      if (*(code **)(*(int *)param_1 + 0x24) == getName) {
        pcVar4 = "Socket";
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)param_1 + 0x24))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]selectLoop: over tryCount times, tryCount=%d",pcVar4,local_1bc);
      iVar1 = *(int *)param_1;
      piVar3 = __errno_location();
      if (*(code **)(iVar1 + 0x20) != onDisconnect + 1) {
        (**(code **)(iVar1 + 0x20))(param_1,*piVar3);
        iVar1 = *(int *)param_1;
      }
LAB_0014237c:
      pcVar11 = *(code **)(iVar1 + 0x24);
joined_r0x001422cc:
      if (pcVar11 == getName) {
        pcVar4 = "Socket";
      }
      else {
        pcVar4 = (char *)(*pcVar11)(param_1);
      }
      ecLog(1,2,"INFO","[%s]selectLoop: end",pcVar4);
      return;
    }
  } while( true );
}
