// 功能：写入 pairlist_except_connected_devices。
// 名称：write_pairlist_except_connected_devices
// 地址：0xec0e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_pairlist_except_connected_devices(int *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  char *param4;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  int local_98;
  int local_8c;
  undefined4 local_68;
  undefined1 local_64;
  undefined2 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [44];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  param4 = memset(pvVar3,0,iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  piVar4 = memset(pvVar3,0,iVar2 << 2);
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_68 = 0;
  local_64 = 0;
  local_62 = 0;
  if (param_1 == (int *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","write_pairlist_except_connected_devices")
      ;
    }
  }
  else if ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr zero","write_pairlist_except_connected_devices");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
    iVar2 = ap_get_max_pair_list();
    config_read("pairlistindex",param4,iVar2 * 3);
    uVar5 = ap_get_max_pair_list();
    if (param4 == (char *)0x0) {
      iVar6 = ap_is_log_enable();
      iVar2 = 0;
      if (iVar6 != 0) {
LAB_000ec6ca:
        iVar2 = 0;
        iVar6 = get_log_level();
        if (1 < iVar6) {
LAB_000ec69e:
          __android_log_print(4,&DAT_002fd634,"write pairlist old total:%d",iVar2);
          goto LAB_000ec39c;
        }
      }
LAB_000ec6b8:
      iVar6 = ap_get_max_pair_list();
      local_98 = iVar2;
      if (iVar6 < iVar2) {
LAB_000ec44e:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"%s error total=%d",
                              "write_pairlist_except_connected_devices",local_98);
        }
        iVar2 = ap_get_max_pair_list();
LAB_000ec45e:
        bVar1 = 0 < iVar2;
        iVar6 = ap_get_max_pair_list();
        if (iVar2 == iVar6 && bVar1) {
          local_60 = 0;
          local_5c = 0;
          piVar10 = piVar4 + iVar2 + 0x3fffffff;
          local_98 = iVar2;
          do {
            snprintf(local_58,8,"%s%d","addr",*piVar10);
            config_read(local_58,local_58 + 0x18,0x14);
            str_to_addr(&local_60,local_58 + 0x18);
            iVar6 = has_connected_by_addr(&local_60);
            if (iVar6 == 0) {
              gap_debond_req(&local_60);
              *piVar10 = -1;
              bVar1 = true;
              goto LAB_000ec1f6;
            }
            local_98 = local_98 + -1;
            piVar10 = piVar10 + -1;
          } while (local_98 != 0);
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,
                                "cureent pairlist is all connected,not add new dev more...");
          }
          config_flush();
          local_8c = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
          goto LAB_000ec192;
        }
      }
      else {
        ap_get_max_pair_list();
        bVar1 = false;
      }
    }
    else {
      if (*param4 != '\0') {
        iVar2 = FUN_000eae18(param4,piVar4,uVar5);
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) goto LAB_000ec69e;
LAB_000ec39c:
        if (iVar2 < 1) goto LAB_000ec6b8;
        iVar6 = 0;
        pcVar13 = local_58 + 0x18;
        piVar10 = piVar4 + -1;
        local_98 = iVar2;
        do {
          while( true ) {
            piVar10 = piVar10 + 1;
            snprintf(local_58,8,"%s%d","addr",*piVar10);
            iVar2 = config_read(local_58,pcVar13,0x14);
            if (iVar2 != 0) break;
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,&DAT_002fd634,"pairlist error index:%s %d",param4,*piVar10);
            }
LAB_000ec3f8:
            *piVar10 = -1;
LAB_000ec3fe:
            iVar6 = iVar6 + 1;
            if (local_98 <= iVar6) goto LAB_000ec5c2;
          }
          local_8c = str_to_addr(&local_68,pcVar13);
          if (local_8c == 0) {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s",
                                  "write_pairlist_except_connected_devices",*piVar10,pcVar13);
            }
            goto LAB_000ec3f8;
          }
          iVar2 = CsrBtBdAddrEq(param_1,&local_68);
          if (iVar2 == 0) goto LAB_000ec3fe;
          if (*param_2 == '\0') {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,&DAT_002fd634,"update dev name is 0x20");
            }
          }
          else {
            snprintf(local_58 + 8,8,"%s%d","name",*piVar10);
            config_write_not2file(local_58 + 8,param_2);
          }
          iVar12 = *piVar10;
          *piVar10 = -1;
          iVar2 = ap_get_max_pair_list();
          FUN_000ead20(piVar4,local_98,param4,iVar2 * 3);
          iVar2 = ap_get_max_pair_list();
          pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
          iVar2 = ap_get_max_pair_list();
          pcVar7 = memset(pvVar3,0,iVar2 * 3);
          iVar2 = has_connected_by_addr(&local_68);
          if (iVar2 != 0) {
            iVar2 = ap_get_max_pair_list();
            snprintf(pcVar7,iVar2 * 3,"%d,%s",iVar12,param4);
            config_write_not2file("pairlistindex",pcVar7);
            config_write_int_not2file("pairlisttotal",local_98);
            config_flush();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            CsrPmemFree(pcVar7);
            CsrPmemFree(param4);
            CsrPmemFree(piVar4);
            goto LAB_000ec192;
          }
          iVar2 = ap_get_max_pair_list();
          snprintf(pcVar7,iVar2 * 3,"%s",param4);
          config_write_not2file("pairlistindex",pcVar7);
          uVar5 = ap_get_max_pair_list();
          if (pcVar7 == (char *)0x0) {
            local_98 = 0;
          }
          else if (*pcVar7 == '\0') {
            local_98 = 0;
          }
          else {
            local_98 = FUN_000eae18(pcVar7,piVar4,uVar5);
          }
          iVar6 = iVar6 + 1;
          CsrPmemFree(pcVar7);
        } while (iVar6 < local_98);
LAB_000ec5c2:
        iVar6 = ap_get_max_pair_list();
        iVar2 = local_98;
        if (iVar6 < local_98) goto LAB_000ec44e;
        goto LAB_000ec45e;
      }
      iVar2 = ap_is_log_enable();
      if (iVar2 != 0) goto LAB_000ec6ca;
      iVar2 = ap_get_max_pair_list();
      if (iVar2 < 0) {
        local_98 = 0;
        goto LAB_000ec44e;
      }
      ap_get_max_pair_list();
      iVar2 = 0;
      bVar1 = false;
    }
LAB_000ec1f6:
    iVar12 = 0;
    iVar6 = ap_get_max_pair_list();
    if (0 < iVar6 * 2) {
      do {
        if (!bVar1) {
          ap_get_max_pair_list();
          goto LAB_000ec234;
        }
        if (iVar12 != *piVar4) {
          iVar6 = 0;
          piVar10 = piVar4;
          do {
            iVar6 = iVar6 + 1;
            if (iVar2 <= iVar6) {
              iVar6 = ap_get_max_pair_list();
              if (iVar6 == iVar2) goto LAB_000ec232;
              goto LAB_000ec234;
            }
            piVar10 = piVar10 + 1;
          } while (iVar12 != *piVar10);
        }
        iVar12 = iVar12 + 1;
        iVar6 = ap_get_max_pair_list();
      } while (iVar12 < iVar6 * 2);
    }
    iVar6 = ap_get_max_pair_list();
    if (iVar2 != iVar6) {
      bVar1 = false;
    }
    iVar12 = -1;
    if (bVar1) {
LAB_000ec232:
      iVar2 = iVar2 + -1;
LAB_000ec234:
      if (-1 < iVar12) {
        pcVar7 = local_58 + 8;
        local_58[0] = '\0';
        local_58[1] = '\0';
        local_58[2] = '\0';
        local_58[3] = '\0';
        local_58[8] = '\0';
        local_58[9] = '\0';
        local_58[10] = '\0';
        local_58[0xb] = '\0';
        local_58[0xc] = '\0';
        local_58[0xd] = '\0';
        local_58[0xe] = '\0';
        local_58[0xf] = '\0';
        local_58[4] = '\0';
        local_58[5] = '\0';
        local_58[6] = '\0';
        local_58[7] = '\0';
        pcVar13 = local_58 + 0x18;
        snprintf(pcVar7,8,"%s%d","name",iVar12);
        snprintf(local_58,8,"%s%d","addr",iVar12);
        addr_to_str(pcVar13,param_1);
        config_write_not2file(local_58,pcVar13);
        if (param_2 == (char *)0x0) {
          config_write_not2file(pcVar7,"");
        }
        else {
          config_write_not2file(pcVar7,param_2);
        }
        local_58[0x10] = '\0';
        local_58[0x11] = '\0';
        local_58[0x12] = '\0';
        local_58[0x13] = '\0';
        local_58[0x14] = '\0';
        local_58[0x15] = '\0';
        local_58[0x16] = '\0';
        local_58[0x17] = '\0';
        snprintf(local_58 + 0x10,8,"%s%d",&DAT_002fddac,iVar12);
        config_write_not2file(local_58 + 0x10,"");
        iVar6 = ap_get_max_pair_list();
        FUN_000ead20(piVar4,iVar2,param4,iVar6 * 3);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"create new indexs by %s",param4);
        }
        uVar5 = ap_get_max_pair_list();
        if ((param4 == (char *)0x0) || (*param4 == '\0')) {
          iVar2 = ap_get_max_pair_list();
          iVar11 = 1;
          iVar6 = 0;
          pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
          iVar2 = ap_get_max_pair_list();
          pcVar7 = memset(pvVar3,0,iVar2 * 3);
LAB_000ec324:
          iVar2 = ap_get_max_pair_list();
          snprintf(pcVar7,iVar2 * 3,"%d,%s",iVar12,param4);
        }
        else {
          iVar6 = FUN_000eae18(param4,piVar4,uVar5);
          iVar2 = ap_get_max_pair_list();
          pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
          iVar2 = ap_get_max_pair_list();
          pcVar7 = memset(pvVar3,0,iVar2 * 3);
          if (iVar6 < 1) {
LAB_000ec91c:
            iVar11 = iVar6 + 1;
            goto LAB_000ec324;
          }
          piVar14 = piVar4 + -1;
          local_98 = -1;
          iVar2 = 0;
          piVar10 = piVar14;
          do {
            while( true ) {
              iVar11 = iVar2;
              piVar10 = piVar10 + 1;
              snprintf(local_58,8,"%s%d","addr",*piVar10);
              iVar2 = config_read(local_58,pcVar13,0x14);
              if (iVar2 != 0) break;
LAB_000ec7a6:
              iVar2 = iVar11 + 1;
              if (iVar11 + 1 == iVar6) goto LAB_000ec820;
            }
            iVar2 = str_to_addr(&local_68,pcVar13);
            if (iVar2 == 0) {
              iVar2 = ap_is_log_enable();
              if (iVar2 != 0) {
                iVar2 = get_log_level();
                if (0 < iVar2) {
                  __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s",
                                      "write_pairlist_except_connected_devices",*piVar10,pcVar13);
                }
              }
              goto LAB_000ec7a6;
            }
            iVar2 = has_connected_by_addr(&local_68);
            if (iVar2 == 0) goto LAB_000ec7a6;
            iVar2 = ap_is_log_enable();
            local_98 = iVar11;
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"index connected:%d",iVar11);
              goto LAB_000ec7a6;
            }
            iVar2 = iVar11 + 1;
          } while (iVar11 + 1 != iVar6);
LAB_000ec820:
          if (local_98 == -1) goto LAB_000ec91c;
          iVar2 = 0;
          do {
            sVar8 = strlen(pcVar7);
            iVar11 = ap_get_max_pair_list();
            sVar9 = strlen(pcVar7);
            piVar14 = piVar14 + 1;
            snprintf(pcVar7 + sVar8,iVar11 * 3 - sVar9,"%d,",*piVar14);
            if (local_98 == iVar2) {
              iVar11 = ap_is_log_enable();
              if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
                __android_log_print(4,&DAT_002fd634,"index:%d add after %d",iVar12,local_98);
              }
              sVar8 = strlen(pcVar7);
              iVar11 = ap_get_max_pair_list();
              sVar9 = strlen(pcVar7);
              snprintf(pcVar7 + sVar8,iVar11 * 3 - sVar9,"%d,",iVar12);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != iVar6);
          iVar11 = iVar6 + 1;
        }
        config_write_not2file("pairlistindex",pcVar7);
        config_write_int_not2file("pairlisttotal",iVar11);
        config_flush();
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
        CsrPmemFree(pcVar7);
        CsrPmemFree(param4);
        CsrPmemFree(piVar4);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"write pairlist new total:%d over",iVar6);
        }
        local_8c = 1;
        goto LAB_000ec192;
      }
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s error index:%d %s",
                          "write_pairlist_except_connected_devices",iVar12,param4);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    config_flush();
  }
  local_8c = 0;
  CsrPmemFree(param4);
  CsrPmemFree(piVar4);
LAB_000ec192:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_8c);
  }
  return;
}
