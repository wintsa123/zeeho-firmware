// 功能：读取 pair_list。
// 名称：read_pair_list
// 地址：0xeddc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_pair_list(code *param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint param3;
  undefined1 auStackY_3d0 [128];
  int local_28c;
  int local_288;
  undefined4 *local_250;
  undefined4 local_24c;
  uint local_248;
  byte local_244;
  ushort local_242;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined1 auStack_234 [68];
  int local_1f0;
  char local_184 [24];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined1 local_135;
  undefined1 local_134;
  undefined1 local_133;
  char acStack_130 [128];
  undefined1 auStack_b0 [132];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pcVar4 = memset(pvVar3,0,iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = memset(pvVar3,0,iVar2 << 2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar2 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar4,iVar2 * 3);
  uVar5 = ap_get_max_pair_list();
  if (pcVar4 == (char *)0x0) {
    local_28c = 0;
  }
  else if (*pcVar4 == '\0') {
    local_28c = 0;
  }
  else {
    local_28c = FUN_000eae18(pcVar4,pvVar3,uVar5);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"total:%d",local_28c);
  }
  if (param_1 == (code *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s callback==NULL","read_pair_list");
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    CsrPmemFree(pcVar4);
    CsrPmemFree(pvVar3);
  }
  else {
    if (0 < local_28c) {
      iVar2 = 1;
      do {
        local_184[0] = '\0';
        local_184[1] = '\0';
        local_184[2] = '\0';
        local_184[3] = '\0';
        local_184[4] = '\0';
        local_184[5] = '\0';
        local_184[6] = '\0';
        local_184[7] = '\0';
        local_184[0x10] = '\0';
        local_184[0x11] = '\0';
        local_184[0x12] = '\0';
        local_184[0x13] = '\0';
        local_184[0x14] = '\0';
        local_184[0x15] = '\0';
        local_184[0x16] = '\0';
        local_184[0x17] = '\0';
        local_16c = 0;
        local_184[8] = '\0';
        local_184[9] = '\0';
        local_184[10] = '\0';
        local_184[0xb] = '\0';
        local_184[0xc] = '\0';
        local_184[0xd] = '\0';
        local_184[0xe] = '\0';
        local_184[0xf] = '\0';
        local_168 = 0;
        local_164 = 0;
        local_160 = 0;
        local_15c = 0;
        memset(auStack_b0,0,0x81);
        local_248 = 0;
        local_244 = 0;
        local_242 = 0;
        snprintf(local_184,8,"%s%d","name");
        snprintf(local_184 + 8,8,"%s%d","addr");
        snprintf(local_184 + 0x10,8,"%s%d",&DAT_002fddac);
        config_read(local_184 + 8,&local_16c,0x14);
        iVar6 = str_to_addr(&local_248,&local_16c);
        if (iVar6 == 0) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
            __android_log_print(6,&DAT_002fd634,"%s  str_to_addr error %s","read_pair_list");
          }
        }
        else {
          config_read(local_184,auStack_b0,0x81);
          local_250 = (undefined4 *)0x0;
          memset(&local_240,0,0xbc);
          iVar6 = CsrBtScDbRead(&local_248,&local_240);
          if (iVar6 == 0) {
            iVar6 = ap_is_log_enable();
            if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
              iVar6 = 0;
              local_288 = 0;
            }
            else {
              param3 = (uint)local_242;
              pcVar8 = (char *)__tls_get_addr(&PTR_0046c7b8);
              snprintf(pcVar8,0x14,"%04X%02X%06X",param3,(uint)local_244,local_248);
              __android_log_print(6,&DAT_002fd634,"scdb not found %s",pcVar8);
              iVar6 = 0;
              local_288 = 0;
            }
          }
          else {
            local_24c = 0;
            memcpy(auStackY_3d0 + 0x80,auStack_234,0xb0);
            uVar5 = CsrBtsdGenerateInfoUuid(&local_24c,local_240,uStack_23c,uStack_238);
            local_288 = CsrBtSdReadServiceList(local_24c,uVar5,&local_250);
            iVar6 = local_1f0;
            CsrPmemFree(local_24c);
          }
          memset(acStack_130,0,0x80);
          iVar7 = config_read(local_184 + 0x10,acStack_130,0x7f);
          if (iVar7 != 0) {
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
              __android_log_print(4,&DAT_002fd634,"factoryName:%s",acStack_130);
            }
            if ((((iVar6 == 0 && local_288 == 0) && (uStack_238._1_1_ == '\0')) &&
                (pcVar8 = strstr(acStack_130,"BleHidKeyboard"), pcVar8 != (char *)0x0)) &&
               (local_250 = (undefined4 *)CsrPmemAlloc(4), local_250 != (undefined4 *)0x0)) {
              *local_250 = 0x1812;
            }
            pcVar8 = strstr(acStack_130,"IAP2");
            if (pcVar8 != (char *)0x0) {
              local_137 = 0;
              local_136 = 0;
              local_158 = 0x33303230;
              uStack_154 = 0x32303330;
              uStack_150 = 0x39314431;
              uStack_14c = 0x46353134;
              local_135 = 0;
              local_134 = 0;
              local_133 = 0;
              local_148 = 0x32463638;
              uStack_144 = 0x32413232;
              uStack_140 = 0x41363031;
              uStack_13c = 0x37374130;
              local_138 = 0;
              if (ap_send_uuid != (code *)0x0) {
                (*ap_send_uuid)(&local_248,0xff,&local_158);
              }
            }
          }
          (*param_1)(iVar2,0,&local_248,auStack_b0);
          if (local_250 != (undefined4 *)0x0) {
            CsrPmemFree();
          }
        }
        bVar1 = iVar2 < local_28c;
        iVar2 = iVar2 + 1;
      } while (bVar1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    write_pairlisttotal(local_28c);
    CsrPmemFree(pcVar4);
    CsrPmemFree(pvVar3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s over","read_pair_list");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28c);
  }
  return;
}
