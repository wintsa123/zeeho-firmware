// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ecLog、select、__errno_location、strerror，使用字符串 "INFO"，并访问全局量 LAB_001713e4，根据条件分支处理。
// 名称：FUN_001711a8
// 地址：0x1711a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017130c) */
/* WARNING: Removing unreachable block (ram,0x0017134a) */
/* WARNING: Removing unreachable block (ram,0x00171382) */

undefined4 FUN_001711a8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  __suseconds_t *p_Var8;
  __fd_mask *p_Var9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  fd_set *unaff_r10;
  uint uVar13;
  bool bVar14;
  timeval *__timeout;
  timeval local_1b0;
  fd_set local_1a8;
  fd_set local_128;
  fd_set local_a8;

  iVar12 = 0;
  uVar1 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]selectLoop: begin",uVar1);
  iVar7 = *(int *)(param_1 + 0x4c);
  do {
    while( true ) {
      while( true ) {
        if ((*(char *)(param_1 + 0x5c) == '\0') ||
           (iVar2 = (**(code **)(ecContext + 0xc))(), iVar2 == 0)) goto LAB_001713e4;
        p_Var8 = &local_1b0.tv_usec;
        do {
          p_Var8 = p_Var8 + 1;
          *p_Var8 = 0;
        } while (local_1a8.fds_bits + 0x1f != p_Var8);
        p_Var9 = local_1a8.fds_bits + 0x1f;
        do {
          p_Var9 = p_Var9 + 1;
          *p_Var9 = 0;
        } while (local_128.fds_bits + 0x1f != p_Var9);
        p_Var9 = local_128.fds_bits + 0x1f;
        do {
          p_Var9 = p_Var9 + 1;
          *p_Var9 = 0;
        } while (local_a8.fds_bits + 0x1f != p_Var9);
        uVar3 = *(uint *)(param_1 + 0x50);
        uVar6 = *(uint *)(param_1 + 0x54);
        bVar14 = -1 < (int)(uVar6 << 0x1f);
        if (bVar14) {
          unaff_r10 = &local_1a8;
        }
        uVar11 = (int)uVar3 >> 0x20;
        if (!bVar14) {
          unaff_r10 = &local_1a8;
          uVar10 = uVar3 + 0x1f & uVar11;
          if ((uVar6 & 2) == 0) {
            uVar10 = uVar3;
          }
          uVar13 = uVar3 & 0x1f;
          if (-1 < (int)-uVar3) {
            uVar13 = -(-uVar3 & 0x1f);
          }
          unaff_r10->fds_bits[(int)uVar10 >> 5] =
               1 << (uVar13 & 0xff) | unaff_r10->fds_bits[(int)uVar10 >> 5];
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar10 = uVar3 + 0x1f & uVar11;
          if ((uVar6 & 4) == 0) {
            uVar10 = uVar3;
          }
          uVar13 = uVar3 & 0x1f;
          if (-1 < (int)-uVar3) {
            uVar13 = -(-uVar3 & 0x1f);
          }
          local_128.fds_bits[(int)uVar10 >> 5] =
               1 << (uVar13 & 0xff) | local_128.fds_bits[(int)uVar10 >> 5];
        }
        if ((int)(uVar6 << 0x1d) < 0) {
          uVar11 = uVar3 + 0x1f & uVar11;
          if ((uVar6 & 8) == 0) {
            uVar11 = uVar3;
          }
          uVar6 = uVar3 & 0x1f;
          if (-1 < (int)-uVar3) {
            uVar6 = -(-uVar3 & 0x1f);
          }
          local_a8.fds_bits[(int)uVar11 >> 5] =
               1 << (uVar6 & 0xff) | local_a8.fds_bits[(int)uVar11 >> 5];
        }
        __timeout = &local_1b0;
        local_1b0.tv_sec = 1;
        local_1b0.tv_usec = 0;
        if (iVar7 < 1) {
          __timeout = (timeval *)0x0;
        }
        iVar2 = select(uVar3 + 1,unaff_r10,&local_128,&local_a8,__timeout);
        if (iVar2 < 1) break;
        uVar6 = *(uint *)(param_1 + 0x50);
        iVar2 = (int)(uVar6 + 0x1f & (int)uVar6 >> 0x20) >> 5;
        uVar3 = uVar6 & 0x1f;
        if (-1 < (int)-uVar6) {
          uVar3 = -(-uVar6 & 0x1f);
        }
        uVar3 = 1 << (uVar3 & 0xff);
        if ((uVar3 & unaff_r10->fds_bits[iVar2]) != 0) {
          iVar12 = (*(code *)**(undefined4 **)(param_1 + 0x60))();
          if (iVar12 != 0) goto LAB_001713e4;
          uVar6 = *(uint *)(param_1 + 0x50);
          uVar3 = uVar6 & 0x1f;
          iVar2 = (int)(uVar6 + 0x1f & (int)uVar6 >> 0x20) >> 5;
          if (-1 < (int)-uVar6) {
            uVar3 = -(-uVar6 & 0x1f);
          }
          uVar3 = 1 << (uVar3 & 0xff);
        }
        if ((uVar3 & local_128.fds_bits[iVar2]) != 0) {
          iVar12 = (**(code **)(*(int *)(param_1 + 0x60) + 4))();
          if (iVar12 != 0) goto LAB_001713e4;
          uVar6 = *(uint *)(param_1 + 0x50);
          uVar3 = uVar6 & 0x1f;
          if (-1 < (int)-uVar6) {
            uVar3 = -(-uVar6 & 0x1f);
          }
          iVar2 = (int)(uVar6 + 0x1f & (int)uVar6 >> 0x20) >> 5;
          uVar3 = 1 << (uVar3 & 0xff);
        }
        iVar12 = 0;
        if ((local_a8.fds_bits[iVar2] & uVar3) != 0) {
          (**(code **)(*(int *)(param_1 + 0x60) + 8))();
          goto LAB_001713e4;
        }
      }
      if (iVar2 != 0) break;
      iVar12 = iVar12 + 1;
      if (iVar7 < iVar12) {
        uVar1 = (**(code **)(param_1 + 0x1c))();
        ecLog(1,4,"ERROR","[%s]selectLoop: over tryCount times, tryCount=%d",uVar1,iVar12);
        piVar4 = __errno_location();
        (**(code **)(param_1 + 0x18))(param_1,*piVar4);
LAB_001713e4:
        uVar1 = (**(code **)(param_1 + 0x1c))();
        ecLog(1,2,"INFO","[%s]selectLoop: end",uVar1);
        return 0;
      }
    }
    piVar4 = __errno_location();
    iVar12 = *piVar4;
    if (iVar12 != 0xb && iVar12 != 4) {
      pcVar5 = strerror(iVar12);
      ecLog(1,4,"ERROR","[Socket]selectLoop: select error, n=%d, %s",iVar2,pcVar5);
      (**(code **)(param_1 + 0x18))(param_1,*piVar4);
      goto LAB_001713e4;
    }
    iVar12 = 0;
  } while( true );
}
