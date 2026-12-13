// 功能：LogService：读取 LogLines。
// 名称：readLogLines
// 地址：0x1a150
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::readLogLines(log_device_t*) */

void __thiscall splog::LogService::readLogLines(LogService *this,log_device_t *param_1)

{
  log_device_t *plVar1;
  LogService LVar2;
  log_device_t *plVar3;
  int *piVar4;
  ushort *__buf;
  ssize_t sVar5;
  char *pcVar6;
  __fd_mask *p_Var7;
  uint uVar8;
  int iVar9;
  LogService LVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  timeval *__timeout;
  int iVar16;
  uint uVar17;
  int local_c0;
  log_device_t *local_b4;
  timeval local_b0;
  uint auStack_a8 [33];

  local_c0 = 0;
  plVar3 = param_1;
  while (plVar3 != (log_device_t *)0x0) {
    plVar1 = plVar3 + 8;
    plVar3 = *(log_device_t **)(plVar3 + 0x14);
    if (local_c0 < *(int *)plVar1) {
      local_c0 = *(int *)plVar1;
    }
  }
  iVar16 = 0;
  uVar17 = 0;
  do {
    __timeout = &local_b0;
    if (uVar17 != 0) {
      __timeout = (timeval *)0x0;
    }
    do {
      LVar2 = this[0x9e];
      if (LVar2 == (LogService)0x0) {
        return;
      }
      do {
        local_b0.tv_usec = 5000;
        iVar11 = 0;
        local_b0.tv_sec = 0;
        p_Var7 = (__fd_mask *)auStack_a8;
        do {
          iVar11 = iVar11 + 1;
          *p_Var7 = 0;
          p_Var7 = p_Var7 + 1;
        } while (iVar11 != 0x20);
        plVar3 = param_1;
        LVar10 = (LogService)0x0;
        while (plVar3 != (log_device_t *)0x0) {
          uVar12 = *(uint *)(plVar3 + 8);
          plVar3 = *(log_device_t **)(plVar3 + 0x14);
          uVar8 = uVar12;
          if ((int)uVar12 < 0) {
            uVar8 = uVar12 + 0x1f;
          }
          uVar13 = uVar12 & 0x1f;
          if (-1 < (int)-uVar12) {
            uVar13 = -(-uVar12 & 0x1f);
          }
          auStack_a8[(int)uVar8 >> 5] = 1 << (uVar13 & 0xff) | auStack_a8[(int)uVar8 >> 5];
          LVar10 = LVar2;
        }
        local_b4 = param_1;
        if (LVar10 != (LogService)0x0) {
          local_b4 = (log_device_t *)0x0;
        }
        iVar11 = select(local_c0 + 1,(fd_set *)auStack_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
        uVar8 = (uint)(byte)this[0x9e];
      } while (((iVar11 == -1) && (piVar4 = __errno_location(), *piVar4 == 4)) && (uVar8 != 0));
      if (uVar8 == 0) {
        return;
      }
    } while (iVar11 < 0);
    for (local_b4 = param_1; local_b4 != (log_device_t *)0x0;
        local_b4 = *(log_device_t **)(local_b4 + 0x14)) {
      uVar13 = *(uint *)(local_b4 + 8);
      uVar12 = uVar13;
      if ((int)uVar13 < 0) {
        uVar12 = uVar13 + 0x1f;
      }
      uVar14 = uVar13 & 0x1f;
      if (-1 < (int)-uVar13) {
        uVar14 = -(-uVar13 & 0x1f);
      }
      if ((1 << (uVar14 & 0xff) & auStack_a8[(int)uVar12 >> 5]) != 0) {
        __buf = operator_new(0x1410);
        __buf[0xa04] = 0;
        __buf[0xa05] = 0;
        sVar5 = read(*(int *)(local_b4 + 8),__buf,0x1400);
        if (sVar5 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 == 4) {
            operator_delete(__buf,0x1410);
            uVar8 = uVar17;
            goto LAB_0001a1f6;
          }
          if (*piVar4 != 0xb) {
            __android_log_print(6,&DAT_0001bc28,"logcat read");
            pcVar6 = strerror(*piVar4);
            __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar6);
LAB_0001a340:
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          operator_delete(__buf,0x1410);
          break;
        }
        if (sVar5 == 0) {
          __android_log_print(6,&DAT_0001bc28,"read: Unexpected EOF!\n");
          goto LAB_0001a340;
        }
        uVar12 = (uint)*__buf;
        if (uVar12 != sVar5 - 0x20U) {
          __android_log_print(6,&DAT_0001bc28,"read: unexpected length. Expected %d, got %zd\n",
                              uVar12,sVar5 - 0x20U);
          goto LAB_0001a340;
        }
        *(undefined1 *)((int)__buf + uVar12 + 0x20) = 0;
        iVar15 = *(int *)(local_b4 + 0x10);
        if (iVar15 == 0) {
          *(ushort **)(local_b4 + 0x10) = __buf;
        }
        else {
          plVar3 = local_b4 + 0x10;
          do {
            iVar9 = *(int *)(__buf + 6) - *(int *)(iVar15 + 0xc);
            if (iVar9 == 0) {
              iVar9 = *(int *)(__buf + 8) - *(int *)(iVar15 + 0x10);
            }
            if (iVar9 < 0) break;
            plVar3 = (log_device_t *)(iVar15 + 0x1408);
            iVar15 = *(int *)(iVar15 + 0x1408);
          } while (iVar15 != 0);
          *(int *)(__buf + 0xa04) = iVar15;
          *(ushort **)plVar3 = __buf;
        }
        iVar16 = iVar16 + 1;
      }
    }
    if (this[0x6b] == (LogService)0x0) {
      sem_wait((sem_t *)(this + 0x80));
    }
    if (iVar11 == 0) {
      while (chooseFirst(this,param_1,&local_b4), local_b4 != (log_device_t *)0x0) {
        if ((*(int *)(this + 0x48) == 0) || (iVar16 <= *(int *)(this + 0x48))) {
          printNextEntry(this,local_b4);
        }
        else {
          skipNextEntry(this,local_b4);
        }
        iVar16 = iVar16 + -1;
      }
      if (this[0x44] != (LogService)0x0) {
        return;
      }
    }
    else {
      for (; (*(int *)(this + 0x48) == 0 || (*(int *)(this + 0x48) < iVar16)); iVar16 = iVar16 + -1)
      {
        chooseFirst(this,param_1,&local_b4);
        if (local_b4 == (log_device_t *)0x0) {
          uVar8 = 0;
          goto LAB_0001a1f6;
        }
        uVar8 = *(uint *)(*(int *)(local_b4 + 0x10) + 0x1408);
        if (uVar8 == 0) goto LAB_0001a1f6;
        if (*(int *)(this + 0x48) == 0) {
          printNextEntry(this,local_b4);
        }
        else {
          skipNextEntry(this,local_b4);
        }
      }
      uVar8 = 0;
    }
LAB_0001a1f6:
    uVar17 = uVar8;
  } while( true );
}
