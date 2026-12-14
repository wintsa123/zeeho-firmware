// 功能：实现 __uuid_generate_time：处理相关业务逻辑；调用 FUN_00011330、FUN_00011f0c、__tls_get_addr、rewind、flock，使用字符串 "clock: %04x tv: %lu %lu adj: %d "，并访问全局量 DAT_000250f0，根据条件分支处理。
// 名称：__uuid_generate_time
// 地址：0x113fc
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 __uuid_generate_time(undefined4 param_1,int *param_2)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  __mode_t __mask;
  undefined4 *puVar8;
  FILE *pFVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  ushort local_48 [2];
  int local_44;
  timeval local_40;
  int local_38;
  undefined2 local_34;
  ushort local_32;
  ushort local_30;
  uint local_2e;
  undefined2 local_2a;

  if (DAT_000250f0 == 0) {
    iVar10 = FUN_00011330();
    if (iVar10 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar10 = *piVar4;
  if (iVar10 != -1) {
    if (iVar10 != -2) {
LAB_00011434:
      if (iVar10 < 0) {
        uVar11 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar10 = *piVar4;
        do {
          iVar5 = flock(iVar10,2);
          if (-1 < iVar5) {
            if (iVar10 < 0) {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              local_44 = *(int *)(iVar10 + 8);
              iVar10 = *(int *)(iVar10 + 0xc);
            }
            else {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iVar5 = __isoc99_fscanf(*(undefined4 *)(iVar10 + 4),
                                      "clock: %04x tv: %lu %lu adj: %d\n",local_48,&local_44,
                                      &local_40,&local_38);
              if (iVar5 == 4) {
                *(int *)(iVar10 + 8) = local_44;
                *(__time_t *)(iVar10 + 0xc) = local_40.tv_sec;
                *(ushort *)(iVar10 + 0x10) = local_48[0] & 0x3fff;
                *(int *)(iVar10 + 0x14) = local_38;
                iVar10 = local_40.tv_sec;
              }
              else {
                local_44 = *(int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0xc);
              }
            }
            uVar11 = 0;
            if (local_44 != 0 || iVar10 != 0) goto LAB_000114ba;
            goto LAB_0001163a;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar11 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar10 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar10;
    umask(__mask);
    if (iVar10 != -1) {
      pFVar9 = fdopen(iVar10,"r+e");
      piVar4[1] = (int)pFVar9;
      if (pFVar9 != (FILE *)0x0) goto LAB_00011434;
      close(iVar10);
      *piVar4 = -1;
    }
  }
  uVar11 = 0xffffffff;
LAB_0001161c:
  iVar10 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar10 + 8) == 0 && *(int *)(iVar10 + 0xc) == 0) {
LAB_0001163a:
    iVar10 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar10 + 0x10,2);
    *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar10 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&local_40,(__timezone_ptr_t)0x0);
    iVar10 = __tls_get_addr(&PTR_000250c8);
    _Var3 = local_40.tv_usec;
    _Var2 = local_40.tv_sec;
    if (local_40.tv_sec < *(int *)(iVar10 + 8)) {
LAB_000116f8:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar10 + 8) = local_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = local_40.tv_usec;
      iVar5 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(ushort *)(iVar10 + 0x10) = *(short *)(iVar10 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (local_40.tv_sec != *(int *)(iVar10 + 8)) {
LAB_000114e0:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      iVar5 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(__time_t *)(iVar10 + 8) = local_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = local_40.tv_usec;
      goto LAB_00011508;
    }
    if (local_40.tv_usec < *(int *)(iVar10 + 0xc)) goto LAB_000116f8;
    if (local_40.tv_usec != *(int *)(iVar10 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar10 + 0x14) < 10) {
      iVar5 = *(int *)(iVar10 + 0x14) + 1;
      *(int *)(iVar10 + 0x14) = iVar5;
LAB_00011508:
      uVar12 = _Var3 * 10 + iVar5;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar6 = (uint)lVar1;
      iVar10 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
      if ((param_2 != (int *)0x0) && (1 < *param_2)) {
        iVar5 = *param_2 + -1 + iVar5;
        iVar7 = __tls_get_addr(&PTR_000250c8);
        *(int *)(iVar7 + 0x14) = iVar5 % 10;
        iVar5 = *(int *)(iVar7 + 0xc) + iVar5 / 10;
        *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + iVar5 / 1000000;
        *(int *)(iVar7 + 0xc) = iVar5 % 1000000;
      }
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar5 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                        (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar5 = ftruncate64(*piVar4,(longlong)iVar5);
        if (iVar5 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar8 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar8[1]);
        flock(*puVar8,8);
      }
      local_38 = uVar6 + uVar12;
      iVar5 = __tls_get_addr(&PTR_000250c8);
      local_34 = (undefined2)iVar10;
      local_2e = DAT_000250e8;
      local_32 = (ushort)((uint)iVar10 >> 0x10) & 0xfff | 0x1000;
      local_2a = DAT_000250ec;
      local_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&local_38,param_1);
      return uVar11;
    }
  } while( true );
}
