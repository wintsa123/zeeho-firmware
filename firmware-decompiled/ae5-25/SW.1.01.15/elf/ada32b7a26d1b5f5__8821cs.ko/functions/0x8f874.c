// 功能：实现 rtw_mp_ctx：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_ctx
// 地址：0x8f874
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mp_ctx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  char *local_58 [2];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c [2];

  local_2c[0] = 1;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  iVar10 = *(int *)(param_1 + 0x480);
  if (*(char *)(iVar10 + 0x2af5) == '\x01') {
    iVar15 = *(int *)(iVar10 + 0x4558);
    uVar6 = *param_3;
    uVar13 = (uint)(ushort)param_3[1];
    uVar8 = *(uint *)(((uint)local_58 & 0xffffe000) + 8);
    if (!CARRY4(uVar6,uVar13) && uVar6 + uVar13 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      uVar6 = arm_copy_from_user(param_4,uVar6,uVar13);
    }
    else {
      uVar6 = uVar13;
    }
    if (uVar6 == 0) {
      param_4[(ushort)param_3[1]] = '\0';
      if (3 < rtw_drv_log_level) {
        local_58[0] = param_4;
        printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_mp_ctx");
      }
      local_4c = strncmp(param_4,"count=",5);
      local_48 = strcmp(param_4,"background");
      local_44 = strcmp(param_4,"background,cs");
      local_40 = strcmp(param_4,"background,sc");
      local_3c = strcmp(param_4,"background,stone");
      local_50 = strcmp(param_4,"background,pkt");
      iVar3 = strncmp(param_4,"stop",4);
      local_2c[0] = strncmp(param_4,"payload=",8);
      iVar4 = sscanf(param_4,"count=%d,pkt",&local_30);
      if ((0 < iVar4) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: count= %d\n",&_LC1,&_LC1,local_30);
      }
      iVar4 = sscanf(param_4,"pktinterval=%d",&local_34);
      if ((0 < iVar4) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: pktinterval= %d\n",&_LC1,&_LC1,local_34);
      }
      iVar4 = sscanf(param_4,"pktlen=%d",&local_38);
      if ((0 < iVar4) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: pktlen= %d\n",&_LC1,&_LC1,local_38);
      }
      if (local_2c[0] == 0) {
        local_2c[0] = 5;
        iVar15 = strcmp(param_4,"payload=prbs9");
        if (iVar15 == 0) {
          local_2c[0] = 4;
          builtin_strncpy(param_4,"config payload PRBS9\n",0x16);
        }
        else {
          iVar15 = sscanf(param_4,"payload=%x",local_2c);
          if (0 < iVar15) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: payload= %x\n",&_LC1,&_LC1,local_2c[0]);
            }
            sprintf(param_4,
                    "config payload setting = %x\n1. input payload=[]:\n\t\t[0]: 00, [1]: A5, [2]: 5A, [3]: FF, [4]: PRBS-9, [5]: Random\n2. specified a hex payload: payload=0xee\n"
                    ,local_2c[0]);
          }
        }
        *(char *)(iVar10 + 0x3094) = (char)local_2c[0];
        sVar5 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar5;
        uVar6 = 0;
      }
      else {
        iVar4 = _rtw_memcmp(param_4,"destmac=",8);
        if (iVar4 == 0) {
          sVar5 = strlen(param_4);
          _rtw_memset(param_4,0,sVar5);
          uVar6 = 0;
          if (local_34 == 0) {
            if (local_38 == 0) {
              if (iVar3 == 0) {
                *(undefined1 *)(iVar10 + 0x3088) = 1;
                builtin_strncpy(param_4,"Stop continuous Tx",0x13);
                odm_write_dig(iVar15 + 0x4178,0x20);
                pcVar14 = (char *)0x0;
                do {
                  uVar12 = 0;
                  if ((*(int *)(iVar10 + 0x10d4) == 0x100) && (*(int *)(iVar10 + 0x1154) == 0x10))
                  break;
                  pcVar14 = pcVar14 + 1;
                  if (3 < rtw_drv_log_level) {
                    local_58[0] = pcVar14;
                    printk("%s%sRTW: %s:wait queue_empty %d!!\n",&_LC1,&_LC1,"rtw_mp_ctx");
                  }
                  rtw_msleep_os(10);
                } while (pcVar14 != (char *)0x3e8);
              }
              else {
                odm_write_dig(iVar15 + 0x4178,0x3f);
                if ((((byte)(*(char *)(*(int *)(iVar10 + 0x14) + 1) - 0x2aU) < 3) &&
                    (*(short *)(iVar10 + 0x31dc) == 4)) &&
                   ((*(short *)(iVar10 + 0x31de) - 4U & 0xfffb) == 0)) {
                  *(undefined2 *)(iVar10 + 0x31de) = 0xc;
                  *(undefined4 *)(iVar15 + 0x414c) = 0xc;
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s:8822C Tx-B Rx Ant to AB\n",&_LC1,&_LC1,"rtw_mp_ctx");
                  }
                  SetAntenna(iVar10);
                }
                uVar12 = 1;
                if (*(char **)(iVar10 + 0x3060) != (char *)0x1) {
                  if (*(char *)(iVar10 + 0x3088) != '\x01') {
                    if (rtw_drv_log_level < 4) {
                      return 0xfffffff2;
                    }
                    local_58[0] = *(char **)(iVar10 + 0x3060);
                    printk("%s%sRTW: %s:Error MP_MODE %d != ON\n",&_LC1,&_LC1,"rtw_mp_ctx");
                    return 0xfffffff2;
                  }
                  uVar12 = 1;
                }
              }
              *(int *)(iVar10 + 0x308c) = local_30;
              iVar4 = local_4c;
              iVar15 = local_50;
              if (local_4c == 0 || local_50 == 0) {
                iVar15 = iVar10 + 0x3040;
                iVar4 = 7;
              }
              if (local_4c == 0 || local_50 == 0) {
                *(int *)(iVar15 + 0x20) = iVar4;
              }
              if (local_3c == 0) {
                *(undefined4 *)(iVar10 + 0x3060) = 6;
              }
              if (local_48 == 0) {
                *(undefined4 *)(iVar10 + 0x3060) = 3;
              }
              if (local_44 == 0) {
                *(undefined4 *)(iVar10 + 0x3060) = 5;
              }
              if (local_40 == 0) {
                *(undefined4 *)(iVar10 + 0x3060) = 4;
              }
              uVar6 = rtw_mp_pretx_proc(iVar10,uVar12,param_4);
              if (iVar3 == 0) {
                *(undefined4 *)(iVar10 + 0x3060) = 1;
              }
              sVar5 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar5;
              uVar6 = uVar6 & 0xff;
            }
            else {
              sprintf(param_4,"Pkt len = %d",local_38);
              *(int *)(iVar10 + 0x30a8) = local_38;
              sVar5 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar5;
            }
          }
          else {
            sprintf(param_4,"Pkt Interval = %d",local_34);
            *(int *)(iVar10 + 0x3080) = local_34;
            sVar5 = strlen(param_4);
            *(short *)(param_3 + 1) = (short)sVar5;
          }
        }
        else {
          *(short *)(param_3 + 1) = (short)param_3[1] + -8;
          rtw_set_ctx_destAddr(param_1,param_2,param_3,param_4 + 8);
          builtin_strncpy(param_4,"Set dest mac OK !\n",0x13);
          uVar6 = 0;
        }
      }
    }
    else {
      __memzero(param_4 + (uVar13 - uVar6),uVar6);
      uVar6 = 0xfffffff2;
    }
  }
  else {
    pcVar14 = param_4;
    pcVar2 = "Error: can\'t tx ,not in MP mode. \n";
    do {
      pcVar16 = pcVar2;
      pcVar11 = pcVar14;
      uVar12 = *(undefined4 *)(pcVar16 + 4);
      uVar7 = *(undefined4 *)(pcVar16 + 8);
      uVar9 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar11 + 4) = uVar12;
      *(undefined4 *)(pcVar11 + 8) = uVar7;
      *(undefined4 *)(pcVar11 + 0xc) = uVar9;
      pcVar14 = pcVar11 + 0x10;
      pcVar2 = pcVar16 + 0x10;
    } while (pcVar16 + 0x10 != " \n");
    cVar1 = pcVar16[0x12];
    pcVar14[0] = ' ';
    pcVar14[1] = '\n';
    pcVar11[0x12] = cVar1;
    sVar5 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar5;
    uVar6 = 0;
  }
  return uVar6;
}
