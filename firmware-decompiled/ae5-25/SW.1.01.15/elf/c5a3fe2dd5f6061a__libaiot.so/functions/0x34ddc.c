// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000347b2、core_auth_mqtt_username、core_auth_mqtt_password、core_log1、core_diag，使用字符串 "mqtt host: %s\r "，并访问全局量 DAT_00040f01，根据条件分支处理。
// 名称：FUN_00034ddc
// 地址：0x34ddc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00034ddc(int *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  void *pvVar6;
  int *piVar7;
  char *pcVar8;
  code *pcVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  char local_ca [2];
  undefined4 local_c8;
  size_t local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int iStack_b4;
  undefined *local_b0;
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined2 uStack_88;
  undefined2 local_86;
  undefined2 uStack_84;
  undefined4 *puStack_82;
  undefined4 local_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined2 uStack_70;
  undefined2 local_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;

  piVar7 = (int *)param_1[0x1f];
  local_a0 = 0;
  local_c8 = 0;
  local_a4 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  local_ca[0] = '\0';
  if (piVar7 == (int *)0x0) {
    pcVar11 = "3";
  }
  else {
    pcVar11 = "2";
  }
  local_c4 = 0;
  if (param_1[2] == 0) {
    return -0x108;
  }
  pcVar8 = (char *)param_1[0xb];
  if (pcVar8 != (char *)0x0) {
    pcVar11 = pcVar8;
  }
  if (((piVar7 != (int *)0x0) && (*piVar7 == 0)) && (pcVar8 == (char *)0x0)) {
    pcVar11 = "3";
  }
  if (((param_1[7] == 0) || (param_1[8] == 0)) || (param_1[9] == 0)) {
    if (param_1[4] == 0) {
      return -0x104;
    }
    if (param_1[5] == 0) {
      return -0x105;
    }
    if (param_1[6] == 0) {
      return -0x106;
    }
    FUN_000347b2(param_1);
    iVar2 = core_auth_mqtt_username(*param_1,param_1 + 7,param_1[4],param_1[5],&DAT_00040f01);
    if ((iVar2 < 0) ||
       (iVar2 = core_auth_mqtt_password
                          (*param_1,param_1 + 8,param_1[4],param_1[5],param_1[6],&DAT_00040f01),
       iVar2 < 0)) goto LAB_00034e82;
    core_log1(*param_1,0xfffffcd6,"mqtt host: %s\r\n",param_1[2]);
    core_log1(*param_1,0xfffffce9,"user name: %s\r\n",param_1[7]);
  }
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 0x24))(param_1 + 1);
  }
  local_7c = 0x11000;
  core_diag(*param_1,0xfffffd00,&local_7c,4);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    return -0x201;
  }
  core_global_get_mqtt_backup_ip(*param_1,&local_a4);
  if ((char)local_a4 != '\0') {
    core_log1(*param_1,0xfffffce3,"%s\r\n",&local_a4);
  }
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],0,&local_c8);
  if ((((iVar2 < 0) || (iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],1,param_1[2]), iVar2 < 0))
      || (iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],2,&local_a4), iVar2 < 0)) ||
     ((iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],3,param_1 + 3), iVar2 < 0 ||
      (iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],4,param_1 + 0xd), iVar2 < 0)))) {
    pcVar9 = *(code **)(*param_1 + 0x24);
LAB_00034f5c:
    (*pcVar9)(param_1 + 1);
    if (iVar2 + 0xfffU < 0xff) {
      return iVar2;
    }
    return -0x202;
  }
  if (param_1[0x1f] != 0) {
    iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],5);
    iVar12 = *param_1;
    if (iVar2 < 0) {
      pcVar9 = *(code **)(iVar12 + 0x24);
      goto LAB_00034f5c;
    }
    if (*(int *)param_1[0x1f] == 2) {
      local_b0 = (undefined *)0x0;
      local_7c = 0;
      memset(&puStack_78,0,0x3d);
      iVar2 = core_auth_tls_psk(iVar12,&local_b0,&local_7c,param_1[4],param_1[5],param_1[6],
                                &DAT_00040f01);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_94 = local_b0;
      puStack_90 = &local_7c;
      core_log1(*param_1,0xfffffce6,"%s\r\n");
      core_log1(*param_1,0xfffffce6,"%s\r\n",puStack_90);
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],6,&local_94);
      (**(code **)(*param_1 + 4))(local_b0);
      if (iVar2 < 0) {
        iVar12 = -0x202;
        goto LAB_00035008;
      }
    }
    *(char *)(param_1 + 0x38) = (char)*(undefined4 *)param_1[0x1f];
  }
  uVar17 = (**(code **)(*param_1 + 8))();
  pcVar9 = *(code **)(*param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x3a) = uVar17;
  iVar2 = (*pcVar9)(param_1[1]);
  if (iVar2 < 0) {
    (**(code **)(*param_1 + 0x24))(param_1 + 1);
    param_1[0x40] = iVar2;
    param_1[0x3e] = param_1[0x3a];
    param_1[0x3f] = param_1[0x3b];
    iVar12 = -0x203;
    DAT_000559c8 = iVar2;
LAB_00035008:
    if (0xfe < iVar2 + 0xfffU) {
      iVar2 = iVar12;
    }
    return iVar2;
  }
  iVar12 = (**(code **)(*param_1 + 8))();
  iVar10 = param_1[9];
  param_1[0x3c] = iVar12 - param_1[0x3a];
  if (iVar10 == 0) {
    local_c0 = iVar10;
    if (param_1[10] != 0) {
      core_strdup(*param_1,&local_c0,param_1[10],&DAT_00040f01);
    }
    uVar13 = 0;
    puVar14 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar15 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_88 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    local_bc = 0;
    local_ac = (int)&local_94 + 2;
    local_ca[1] = 0;
    puStack_78 = (undefined4 *)0x0;
    uStack_70 = SUB42(puVar15,0);
    local_a8 = (int)&local_7c + 3;
    local_6e = 0;
    uStack_6c = 0;
    uStack_6a = SUB42(puVar14,0);
    uStack_68 = (undefined2)((uint)puVar14 >> 0x10);
    if ((int *)param_1[0x1f] == (int *)0x0) {
      local_b0 = &DAT_00040f08;
    }
    else if (*(int *)param_1[0x1f] == 0) {
      local_b0 = &DAT_00040f08;
    }
    else {
      local_b0 = &DAT_00040f0c;
    }
    local_94 = (undefined *)0x0;
    local_86 = 0;
    uStack_84 = 0;
    puStack_90 = puVar14;
    puStack_8c = puVar15;
    puStack_82 = puVar14;
    puStack_74 = puVar14;
    uVar16 = uStack_88;
    core_int2hexstr(param_1[0x3c]);
    if (DAT_000559c8 == 0) {
      core_sprintf(*param_1,&local_bc,"_conn=%s_%s",&local_b0,2,&DAT_00040f01);
    }
    else {
      local_6e = (undefined2)uVar13;
      uStack_6c = (undefined2)((uint)uVar13 >> 0x10);
      uStack_6a = SUB42(puVar14,0);
      uStack_68 = (undefined2)((uint)puVar14 >> 0x10);
      local_7c = uVar13;
      puStack_78 = puVar14;
      puStack_74 = puVar15;
      uStack_70 = uVar16;
      core_int2hexstr(DAT_000559c8,&local_7c,local_ca + 1);
      core_sprintf(*param_1,&local_bc,"_conn=%s_%s_-%s",&local_b0,3,&DAT_00040f01);
      DAT_000559c8 = 0;
    }
    iVar12 = local_c0;
    if (local_bc != 0) {
      if (local_c0 == 0) {
        core_strdup();
      }
      else {
        local_b8 = local_c0;
        iStack_b4 = local_bc;
        core_sprintf(*param_1,&local_c0,"%s,%s",&local_b8,2,&DAT_00040f01);
        (**(code **)(*param_1 + 4))(iVar12);
      }
    }
    (**(code **)(*param_1 + 4))(local_bc);
    iVar12 = core_auth_mqtt_clientid
                       (*param_1,param_1 + 9,param_1[4],param_1[5],pcVar11,local_c0,&DAT_00040f01);
    if (iVar12 < 0) {
LAB_00034e82:
      FUN_000347b2(param_1);
      return iVar2;
    }
    if (local_c0 != 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  local_94 = (undefined *)0x0;
  cVar1 = *(char *)((int)param_1 + 0x32);
  local_7c = 0x514d0400;
  puStack_78 = (undefined4 *)CONCAT22(puStack_78._2_2_,0x5454);
  sVar3 = strlen((char *)param_1[9]);
  sVar4 = strlen((char *)param_1[7]);
  sVar5 = strlen((char *)param_1[8]);
  iVar2 = sVar4 + sVar3 + sVar5;
  sVar3 = iVar2 + 0x15;
  pvVar6 = (void *)(**(code **)*param_1)(sVar3,&DAT_00040f01);
  if (pvVar6 == (void *)0x0) {
    return -0x201;
  }
  memset(pvVar6,0,sVar3);
  iVar12 = (int)local_94 + 1;
  *(undefined1 *)((int)pvVar6 + (int)local_94) = 0x10;
  local_94 = (undefined *)iVar12;
  FUN_000347fe(iVar2 + 0x10,iVar12 + (int)pvVar6,&local_94);
  *(undefined4 *)((int)pvVar6 + (int)local_94) = local_7c;
  *(undefined2 *)((int)pvVar6 + (int)local_94 + 4) = puStack_78._0_2_;
  *(undefined1 *)((int)pvVar6 + (int)local_94 + 6) = 4;
  *(byte *)((int)pvVar6 + (int)local_94 + 7) = cVar1 << 1 | 0xc0;
  iVar2 = (int)local_94 + 9;
  *(char *)((int)pvVar6 + (int)local_94 + 8) = (char)((uint)param_1[0xc] >> 8);
  local_94 = (undefined *)((int)local_94 + 10);
  *(char *)((int)pvVar6 + iVar2) = (char)param_1[0xc];
  pcVar11 = (char *)param_1[9];
  sVar3 = strlen(pcVar11);
  FUN_000347e2(pcVar11,sVar3 & 0xffff,(int)local_94 + (int)pvVar6);
  sVar3 = strlen((char *)param_1[9]);
  pcVar11 = (char *)param_1[7];
  iVar2 = (int)local_94 + 2 + sVar3;
  local_94 = (undefined *)iVar2;
  sVar3 = strlen(pcVar11);
  FUN_000347e2(pcVar11,sVar3 & 0xffff,(int)pvVar6 + iVar2);
  sVar3 = strlen((char *)param_1[7]);
  pcVar11 = (char *)param_1[8];
  iVar2 = (int)local_94 + 2 + sVar3;
  local_94 = (undefined *)iVar2;
  sVar3 = strlen(pcVar11);
  FUN_000347e2(pcVar11,sVar3 & 0xffff,(int)pvVar6 + iVar2);
  sVar3 = strlen((char *)param_1[8]);
  iVar2 = FUN_0003486c(param_1,pvVar6,(int)local_94 + 2 + sVar3,param_1[0x1c]);
  (**(code **)(*param_1 + 4))(pvVar6);
  if (iVar2 < 0) {
    if (iVar2 == -0x206) {
      piVar7 = param_1 + 0x1c;
      pcVar11 = "MQTT connect packet send timeout: %d\r\n";
      iVar2 = -0x206;
      goto LAB_000352e6;
    }
  }
  else {
    iVar2 = FUN_0003482c(param_1,local_ca,1,param_1[0x1d]);
    if (-1 < iVar2) {
      if (local_ca[0] != ' ') {
        return -0x301;
      }
      iVar2 = FUN_00034928(param_1,&local_c4);
      if (iVar2 < 0) {
        if (iVar2 != -0x205) {
          return iVar2;
        }
        piVar7 = param_1 + 0x1d;
        pcVar11 = "MQTT connack packet recv remain len timeout: %d\r\n";
        iVar2 = -0x205;
        goto LAB_000352e6;
      }
      if (local_c4 != 2) {
        return -0x301;
      }
      pvVar6 = (void *)(**(code **)*param_1)(2,&DAT_00040f01);
      if (pvVar6 == (void *)0x0) {
        return -0x201;
      }
      memset(pvVar6,0,local_c4);
      iVar2 = FUN_0003482c(param_1,pvVar6,local_c4,param_1[0x1d]);
      if (iVar2 < 0) {
        if (iVar2 == -0x205) {
          core_log1(*param_1,0xfffffceb,"MQTT connack packet variable header recv timeout: %d\r\n",
                    param_1 + 0x1d);
        }
        (**(code **)(*param_1 + 4))(pvVar6);
        return iVar2;
      }
      cVar1 = *(char *)((int)pvVar6 + 1);
      iVar2 = 0;
      if (cVar1 != '\0') {
        iVar12 = *param_1;
        if (cVar1 == '\x01') {
          iVar2 = -0x302;
          core_log(iVar12,0xfffffcea,"MQTT invalid protocol version, disconeect\r\n");
        }
        else if (cVar1 == '\x02') {
          core_log(iVar12,0xfffffcea,"MQTT server unavailable, disconnect\r\n");
          iVar2 = -0x303;
        }
        else if (cVar1 == '\x03') {
          iVar2 = -0x304;
          core_log(iVar12,0xfffffcea,"MQTT bad username or password, disconnect\r\n");
        }
        else if (cVar1 == '\x04') {
          iVar2 = -0x305;
          core_log(iVar12,0xfffffcea,"MQTT authorize fail, disconnect\r\n");
        }
        else {
          iVar2 = -0x306;
        }
      }
      (**(code **)(*param_1 + 4))(pvVar6);
      if (iVar2 == 0) {
        local_7c = 0x1011000;
        core_diag(*param_1,0xfffffd00,&local_7c,4);
        return -0x30b;
      }
      goto LAB_00035366;
    }
    if (iVar2 == -0x205) {
      piVar7 = param_1 + 0x1d;
      pcVar11 = "MQTT connack packet recv fixed header timeout: %d\r\n";
      iVar2 = -0x205;
LAB_000352e6:
      core_log1(*param_1,0xfffffceb,pcVar11,piVar7);
      return iVar2;
    }
  }
  if (param_1[1] == 0) {
    return iVar2;
  }
LAB_00035366:
  (**(code **)(*param_1 + 0x24))(param_1 + 1);
  return iVar2;
}
