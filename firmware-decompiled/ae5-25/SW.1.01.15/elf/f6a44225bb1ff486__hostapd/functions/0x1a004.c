// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、FUN_000342de、FUN_000337a0、free、strdup，使用字符串 "interface"，并访问全局量 DAT_00091b74，根据条件分支处理。
// 名称：FUN_0001a004
// 地址：0x1a004
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0001a004(int *param_1,int param_2,char *param_3,byte *param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  group *pgVar12;
  byte *pbVar13;
  FILE *__stream;
  undefined4 *puVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  __gid_t _Var21;
  size_t __n;
  byte *pbVar22;
  int *piVar23;
  int *piVar24;
  byte bVar25;
  int iVar26;
  undefined4 *puVar27;
  byte *pbVar28;
  undefined4 *puVar29;
  undefined4 *puVar31;
  undefined4 *puVar30;
  uint uVar32;
  int iVar33;
  undefined1 *puVar34;
  byte *pbVar35;
  char *pcVar36;
  int iVar37;
  uint uVar38;
  double dVar39;
  byte *local_ac;
  undefined4 local_a8;

  iVar3 = strcmp(param_3,"interface");
  if (iVar3 == 0) {
    FUN_000342de(*(undefined4 *)*param_1,param_4,0x11);
    return 0;
  }
  iVar3 = strcmp(param_3,"bridge");
  if (iVar3 == 0) {
    FUN_000342de(param_2 + 0x11,param_4);
    return 0;
  }
  iVar3 = strcmp(param_3,"vlan_bridge");
  if (iVar3 == 0) {
    FUN_000342de(param_2 + 0x22,param_4,0x11);
    return 0;
  }
  iVar3 = strcmp(param_3,"wds_bridge");
  if (iVar3 == 0) {
    FUN_000342de(param_2 + 0x33,param_4,0x11);
    return 0;
  }
  iVar3 = strcmp(param_3,"driver");
  if (iVar3 == 0) {
    puVar14 = &DAT_00091b74;
    do {
      puVar29 = (undefined4 *)*puVar14;
      if (puVar29 == (undefined4 *)0x0) {
        FUN_000337a0(5,"Line %d: invalid/unknown driver \'%s\'",param_5,param_4);
        return 1;
      }
      iVar3 = strcmp((char *)param_4,(char *)*puVar29);
      puVar14 = puVar14 + 1;
    } while (iVar3 != 0);
    param_1[0x17] = (int)puVar29;
    return 0;
  }
  iVar3 = strcmp(param_3,"driver_params");
  if (iVar3 == 0) {
    free((void *)param_1[0x18]);
    pcVar4 = strdup((char *)param_4);
    param_1[0x18] = (int)pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"debug");
  if (iVar3 == 0) {
    FUN_000337a0(2,"Line %d: DEPRECATED: \'debug\' configuration variable is not used anymore",
                 param_5);
    return 0;
  }
  iVar3 = strcmp(param_3,"logger_syslog_level");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x44) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"logger_stdout_level");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x48) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"logger_syslog");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x4c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"logger_stdout");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x50) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"dump_file");
  if (iVar3 == 0) {
    FUN_000337a0(3,"Line %d: DEPRECATED: \'dump_file\' configuration variable is not used anymore",
                 param_5);
    return 0;
  }
  iVar3 = strcmp(param_3,"ssid");
  if (iVar3 == 0) {
    sVar5 = strlen((char *)param_4);
    *(size_t *)(param_2 + 0x100) = sVar5;
    if (sVar5 - 1 < 0x20) {
      memcpy((void *)(param_2 + 0xe0),param_4,sVar5);
      *(byte *)(param_2 + 0x108) = *(byte *)(param_2 + 0x108) | 1;
      uVar6 = FUN_00034480((void *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0x100));
      *(undefined4 *)(param_2 + 0x104) = uVar6;
      return 0;
    }
    FUN_000337a0(5,"Line %d: invalid SSID \'%s\'",param_5,param_4);
    return 1;
  }
  iVar3 = strcmp(param_3,"ssid2");
  if (iVar3 == 0) {
    pvVar7 = (void *)FUN_00033088(param_4,&local_a8);
    if ((pvVar7 == (void *)0x0) || ((char *)0x1f < local_a8 + -1)) {
      FUN_000337a0(5,"Line %d: invalid SSID \'%s\'",param_5,param_4);
      free(pvVar7);
      return 1;
    }
    memcpy((void *)(param_2 + 0xe0),pvVar7,(size_t)local_a8);
    *(char **)(param_2 + 0x100) = local_a8;
    *(byte *)(param_2 + 0x108) = *(byte *)(param_2 + 0x108) | 1;
    uVar6 = FUN_00034480((void *)(param_2 + 0xe0),local_a8);
    *(undefined4 *)(param_2 + 0x104) = uVar6;
    free(pvVar7);
    return 0;
  }
  iVar3 = strcmp(param_3,"utf8_ssid");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(byte *)(param_2 + 0x108) = *(byte *)(param_2 + 0x108) & 0xfd | (0 < iVar3) << 1;
    return 0;
  }
  iVar3 = strcmp(param_3,"macaddr_acl");
  if (iVar3 == 0) {
    uVar8 = atoi((char *)param_4);
    if (uVar8 < 3) {
      *(uint *)(param_2 + 0x154) = uVar8;
      return 0;
    }
    FUN_000337a0(5,"Line %d: unknown macaddr_acl %d",param_5,uVar8);
    return 1;
  }
  iVar3 = strcmp(param_3,"accept_mac_file");
  if (iVar3 == 0) {
    iVar3 = FUN_00019ef4(param_4,param_2 + 0x158,param_2 + 0x15c);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_000337a0(5,"Line %d: Failed to read accept_mac_file \'%s\'",param_5,param_4);
    return 1;
  }
  iVar3 = strcmp(param_3,"deny_mac_file");
  if (iVar3 == 0) {
    iVar3 = FUN_00019ef4(param_4,param_2 + 0x160,param_2 + 0x164);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_000337a0(5,"Line %d: Failed to read deny_mac_file \'%s\'",param_5,param_4);
    return 1;
  }
  iVar3 = strcmp(param_3,"wds_sta");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x168) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"start_disabled");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x170) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"ap_isolate");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x16c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"ap_max_inactivity");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x288) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"skip_inactivity_poll");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2c4) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"country_code");
  if (iVar3 == 0) {
    if ((*param_4 - 0x41 < 0x1a) && (param_4[1] - 0x41 < 0x1a)) {
      *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)param_4;
      return 0;
    }
    FUN_000337a0(5,"Line %d: Invalid country_code \'%s\'",param_5,param_4);
    return 1;
  }
  iVar3 = strcmp(param_3,"country3");
  if (iVar3 == 0) {
    lVar9 = strtol((char *)param_4,(char **)0x0,0x10);
    *(char *)((int)param_1 + 0x76) = (char)lVar9;
    return 0;
  }
  iVar3 = strcmp(param_3,"ieee80211d");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    param_1[0x1e] = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"ieee80211h");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    param_1[0x1f] = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"ieee8021x");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 100) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"eapol_version");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    if (iVar3 - 1U < 2) {
      *(int *)(param_2 + 0x68) = iVar3;
      FUN_000337a0(2,&LAB_00085e5e_1,iVar3,iVar3);
      return 0;
    }
    FUN_000337a0(5,&DAT_00085e34,param_5,iVar3,param_4);
    return 1;
  }
  iVar3 = strcmp(param_3,"eap_authenticator");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x6c) = iVar3;
    FUN_000337a0(5,&LAB_00085e82,param_5);
    return 0;
  }
  iVar3 = strcmp(param_3,"eap_server");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x6c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"eap_user_file");
  if (iVar3 == 0) {
    iVar3 = FUN_000198a8(param_4,param_2 + 0x70);
    return (uint)(iVar3 != 0);
  }
  iVar3 = strcmp(param_3,"ca_cert");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1e4));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1e4) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"server_cert");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1e8));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1e8) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"server_cert2");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1ec));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1ec) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"private_key");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1f0));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1f0) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"private_key2");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 500));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 500) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"private_key_passwd");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1f8));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1f8) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"private_key_passwd2");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x1fc));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1fc) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"check_cert_subject");
  if (iVar3 == 0) {
    if (*param_4 == 0) {
      FUN_000337a0(5,&LAB_00085f3e_1,param_5,param_4);
      return 1;
    }
    free(*(void **)(param_2 + 0x200));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x200) = pcVar4;
    return (uint)(pcVar4 == (char *)0x0);
  }
  iVar3 = strcmp(param_3,"check_crl");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x204) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"check_crl_strict");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x208) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"crl_reload_interval");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x20c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"tls_session_lifetime");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x210) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"tls_flags");
  if (iVar3 == 0) {
    pcVar4 = strstr((char *)param_4,"[ALLOW-SIGN-RSA-MD5]");
    uVar8 = 0x2001;
    if (pcVar4 == (char *)0x0) {
      uVar8 = 0x2000;
    }
    pcVar4 = strstr((char *)param_4,"[DISABLE-TIME-CHECKS]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 2;
    }
    pcVar4 = strstr((char *)param_4,"[DISABLE-TLSv1.0]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x100;
    }
    pcVar4 = strstr((char *)param_4,"[ENABLE-TLSv1.0]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x4000;
    }
    pcVar4 = strstr((char *)param_4,"[DISABLE-TLSv1.1]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x20;
    }
    pcVar4 = strstr((char *)param_4,"[ENABLE-TLSv1.1]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x8000;
    }
    pcVar4 = strstr((char *)param_4,"[DISABLE-TLSv1.2]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x40;
    }
    pcVar4 = strstr((char *)param_4,"[ENABLE-TLSv1.2]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x10000;
    }
    pcVar4 = strstr((char *)param_4,"[DISABLE-TLSv1.3]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x2000;
    }
    pcVar4 = strstr((char *)param_4,"[ENABLE-TLSv1.3]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 & 0xffffdfff;
    }
    pcVar4 = strstr((char *)param_4,"[SUITEB]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x800;
    }
    pcVar4 = strstr((char *)param_4,"[SUITEB-NO-ECDH]");
    if (pcVar4 != (char *)0x0) {
      uVar8 = uVar8 | 0x1800;
    }
    *(uint *)(param_2 + 0x214) = uVar8;
    return 0;
  }
  iVar3 = strcmp(param_3,"max_auth_rounds");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x218) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"max_auth_rounds_short");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x21c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"ocsp_stapling_response");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x220));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x220) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"ocsp_stapling_response_multi");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x224));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x224) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"dh_file");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x228));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x228) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"openssl_ciphers");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x22c));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x22c) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"openssl_ecdh_curves");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x230));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x230) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"fragment_size");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x26c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"eap_server_erp");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x80) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"eap_message");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x13c));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x13c) = pcVar4;
    if (pcVar4 == (char *)0x0) {
      FUN_000337a0(5,"Line %d: Failed to allocate memory for eap_req_id_text",param_5);
      return 1;
    }
    sVar5 = strlen(pcVar4);
    *(size_t *)(param_2 + 0x140) = sVar5;
    pcVar4 = strstr(pcVar4,"\\0");
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    *pcVar4 = '\0';
    memmove(pcVar4 + 1,pcVar4 + 2,
            (*(int *)(param_2 + 0x140) + -1) - ((int)(pcVar4 + 1) - *(int *)(param_2 + 0x13c)));
    *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + -1;
    return 0;
  }
  iVar3 = strcmp(param_3,"erp_send_reauth_start");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x14c) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"erp_domain");
  if (iVar3 == 0) {
    free(*(void **)(param_2 + 0x150));
    pcVar4 = strdup((char *)param_4);
    *(char **)(param_2 + 0x150) = pcVar4;
    return 0;
  }
  iVar3 = strcmp(param_3,"eap_reauth_period");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x148) = iVar3;
    if (iVar3 < 0) {
      FUN_000337a0(5,"Line %d: invalid period %d",param_5,iVar3);
      return 1;
    }
    return 0;
  }
  iVar3 = strcmp(param_3,"eapol_key_index_workaround");
  if (iVar3 == 0) {
    iVar3 = atoi((char *)param_4);
    *(int *)(param_2 + 0x144) = iVar3;
    return 0;
  }
  iVar3 = strcmp(param_3,"own_ip_addr");
  if (iVar3 == 0) {
    iVar3 = param_2 + 0x84;
LAB_0001aa16:
    iVar3 = FUN_0003444c(param_4,iVar3);
  }
  else {
    iVar3 = strcmp(param_3,"nas_identifier");
    if (iVar3 == 0) {
      free(*(void **)(param_2 + 0x98));
      pcVar4 = strdup((char *)param_4);
      *(char **)(param_2 + 0x98) = pcVar4;
      return 0;
    }
    iVar3 = strcmp(param_3,"radius_client_addr");
    iVar37 = *(int *)(param_2 + 0x9c);
    if (iVar3 == 0) {
      iVar3 = FUN_0003444c(param_4,iVar37 + 0x20);
      if (iVar3 == 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x9c) + 0x34) = 1;
        return 0;
      }
      goto LAB_0001aa22;
    }
    iVar3 = strcmp(param_3,"radius_client_dev");
    if (iVar3 == 0) {
      free(*(void **)(iVar37 + 0x38));
      iVar3 = *(int *)(param_2 + 0x9c);
      pcVar4 = strdup((char *)param_4);
      *(char **)(iVar3 + 0x38) = pcVar4;
      return 0;
    }
    iVar3 = strcmp(param_3,"auth_server_addr");
    if (iVar3 == 0) {
      iVar3 = iVar37 + 4;
      iVar26 = iVar37 + 8;
      uVar6 = 0x714;
    }
    else {
      iVar3 = *(int *)(iVar37 + 8);
      if (iVar3 != 0) {
        iVar26 = strcmp(param_3,"auth_server_addr_replace");
        if (iVar26 == 0) goto LAB_0001aa16;
        iVar26 = strcmp(param_3,"auth_server_port");
        if (iVar26 == 0) {
          iVar37 = atoi((char *)param_4);
          *(int *)(iVar3 + 0x14) = iVar37;
          return 0;
        }
        iVar26 = strcmp(param_3,"auth_server_shared_secret");
        if (iVar26 == 0) {
          sVar5 = strlen((char *)param_4);
          if (sVar5 != 0) {
            free(*(void **)(iVar3 + 0x18));
            iVar3 = *(int *)(*(int *)(param_2 + 0x9c) + 8);
            pcVar4 = strdup((char *)param_4);
            *(char **)(iVar3 + 0x18) = pcVar4;
            *(size_t *)(iVar3 + 0x1c) = sVar5;
            return 0;
          }
          goto LAB_0001ab0e;
        }
      }
      iVar3 = strcmp(param_3,"acct_server_addr");
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar37 + 0x14);
        if (iVar3 != 0) {
          iVar26 = strcmp(param_3,"acct_server_addr_replace");
          if (iVar26 == 0) goto LAB_0001aa16;
          iVar26 = strcmp(param_3,"acct_server_port");
          if (iVar26 == 0) {
            iVar37 = atoi((char *)param_4);
            *(int *)(iVar3 + 0x14) = iVar37;
            return 0;
          }
          iVar26 = strcmp(param_3,"acct_server_shared_secret");
          if (iVar26 == 0) {
            sVar5 = strlen((char *)param_4);
            if (sVar5 != 0) {
              free(*(void **)(iVar3 + 0x18));
              iVar3 = *(int *)(*(int *)(param_2 + 0x9c) + 0x14);
              pcVar4 = strdup((char *)param_4);
              *(char **)(iVar3 + 0x18) = pcVar4;
              *(size_t *)(iVar3 + 0x1c) = sVar5;
              return 0;
            }
LAB_0001ab0e:
            FUN_000337a0(5,"Line %d: empty shared secret is not allowed",param_5);
            return 1;
          }
        }
        iVar3 = strcmp(param_3,"radius_retry_primary_interval");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(iVar37 + 0x18) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_acct_interim_interval");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xa0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_request_cui");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xa4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_auth_req_attr");
        if (iVar3 == 0) {
          iVar3 = FUN_000266a8(param_4);
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: invalid radius_auth_req_attr",param_5);
            return 1;
          }
          iVar37 = *(int *)(param_2 + 0xa8);
          if (*(int *)(param_2 + 0xa8) == 0) {
            *(int *)(param_2 + 0xa8) = iVar3;
            return 0;
          }
          do {
            iVar26 = iVar37;
            iVar37 = *(int *)(iVar26 + 8);
          } while (iVar37 != 0);
          *(int *)(iVar26 + 8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_acct_req_attr");
        if (iVar3 == 0) {
          iVar3 = FUN_000266a8(param_4);
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: invalid radius_acct_req_attr",param_5);
            return 1;
          }
          iVar37 = *(int *)(param_2 + 0xac);
          if (*(int *)(param_2 + 0xac) == 0) {
            *(int *)(param_2 + 0xac) = iVar3;
            return 0;
          }
          do {
            iVar26 = iVar37;
            iVar37 = *(int *)(iVar26 + 8);
          } while (iVar37 != 0);
          *(int *)(iVar26 + 8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_req_attr_sqlite");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0xb0));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0xb0) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_das_port");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xb4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_das_client");
        if (iVar3 == 0) {
          pcVar4 = strchr((char *)param_4,0x20);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
            iVar3 = FUN_0003444c(param_4,param_2 + 0xc4);
            if (iVar3 == 0) {
              free(*(void **)(param_2 + 0xd8));
              pcVar10 = strdup(pcVar4 + 1);
              *(char **)(param_2 + 0xd8) = pcVar10;
              if (pcVar10 != (char *)0x0) {
                sVar5 = strlen(pcVar4 + 1);
                *(size_t *)(param_2 + 0xdc) = sVar5;
                return 0;
              }
            }
          }
          FUN_000337a0(5,"Line %d: invalid DAS client",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"radius_das_time_window");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xb8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_das_require_event_timestamp");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xbc) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"radius_das_require_message_authenticator");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0xc0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"auth_algs");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x174) = iVar3;
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: no authentication algorithms allowed",param_5);
            return 1;
          }
          return 0;
        }
        iVar3 = strcmp(param_3,"max_num_sta");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          *(uint *)(param_2 + 0x54) = uVar8;
          if (uVar8 < 0x7d8) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid max_num_sta=%d; allowed range 0..%d",param_5,uVar8,0x7d7)
          ;
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x178) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"extended_key_id");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          if (uVar8 < 3) {
            *(uint *)(param_2 + 0x17c) = uVar8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid extended_key_id=%d; allowed range 0..2",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_group_rekey");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(undefined4 *)(param_2 + 0x1ac) = 1;
          *(int *)(param_2 + 0x1a8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_strict_rekey");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x1b0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_gmk_rekey");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x1b4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_ptk_rekey");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x1b8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_deny_ptk0_rekey");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          *(uint *)(param_2 + 0x1bc) = uVar8;
          if (uVar8 < 3) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid wpa_deny_ptk0_rekey=%d; allowed range 0..2",param_5,uVar8
                      );
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_group_update_count");
        if (iVar3 == 0) {
          uVar11 = strtoul((char *)param_4,(char **)&local_a8,0);
          if ((*local_a8 == '\0') && (uVar11 != 0)) {
            *(ulong *)(param_2 + 0x1c0) = uVar11;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid wpa_group_update_count=%lu; allowed range 1..4294967295",
                       param_5,uVar11);
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_pairwise_update_count");
        if (iVar3 == 0) {
          uVar11 = strtoul((char *)param_4,(char **)&local_a8,0);
          if ((*local_a8 == '\0') && (uVar11 != 0)) {
            *(ulong *)(param_2 + 0x1c4) = uVar11;
            return 0;
          }
          FUN_000337a0(5,
                       "Line %d: Invalid wpa_pairwise_update_count=%lu; allowed range 1..4294967295"
                       ,param_5,uVar11);
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_disable_eapol_key_retries");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x1c8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_passphrase");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          if (0x37 < sVar5 - 8) {
            FUN_000337a0(5,"Line %d: invalid WPA passphrase length %d (expected 8..63)",param_5,
                         sVar5);
            return 1;
          }
          free(*(void **)(param_2 + 0x124));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x124) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            return 0;
          }
          FUN_000267d6(param_2 + 0x120);
          *(byte *)(param_2 + 0x108) = *(byte *)(param_2 + 0x108) | 4;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_psk");
        if (iVar3 == 0) {
          FUN_000267d6(param_2 + 0x120);
          iVar3 = FUN_000342d6(0x5c);
          *(int *)(param_2 + 0x120) = iVar3;
          if (iVar3 == 0) {
            return 1;
          }
          iVar3 = FUN_00032c2a(param_4,iVar3 + 0x2c,0x20);
          if ((iVar3 == 0) && (param_4[0x40] == 0)) {
            pvVar7 = *(void **)(param_2 + 0x124);
            *(undefined4 *)(*(int *)(param_2 + 0x120) + 4) = 1;
            free(pvVar7);
            *(undefined4 *)(param_2 + 0x124) = 0;
            *(byte *)(param_2 + 0x108) = *(byte *)(param_2 + 0x108) | 8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid PSK \'%s\'.",param_5,param_4);
          FUN_000267d6(param_2 + 0x120);
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_psk_file");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x128));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x128) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            FUN_000337a0(5,"Line %d: allocation failed",param_5);
            return 1;
          }
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_key_mgmt");
        if (iVar3 == 0) {
          pcVar4 = strdup((char *)param_4);
          if (pcVar4 == (char *)0x0) {
            *(undefined4 *)(param_2 + 0x180) = 0xffffffff;
            return 1;
          }
          uVar8 = 0;
          pcVar10 = pcVar4;
          while (*pcVar10 != '\0') {
            while( true ) {
              cVar1 = *pcVar10;
              if ((cVar1 != ' ') && (cVar1 != '\t')) break;
              pcVar10 = pcVar10 + 1;
            }
            pcVar36 = pcVar10;
            if (cVar1 == '\0') break;
            do {
              pcVar20 = pcVar36;
              cVar1 = *pcVar20;
              if ((cVar1 == ' ') || (cVar1 == '\t')) break;
              pcVar36 = pcVar20 + 1;
            } while (cVar1 != '\0');
            *pcVar20 = '\0';
            iVar3 = strcmp(pcVar10,"WPA-PSK");
            if (iVar3 == 0) {
              uVar8 = uVar8 | 2;
            }
            else {
              iVar3 = strcmp(pcVar10,"WPA-EAP");
              if (iVar3 == 0) {
                uVar8 = uVar8 | 1;
              }
              else {
                iVar3 = strcmp(pcVar10,"WPA-PSK-SHA256");
                if (iVar3 == 0) {
                  uVar8 = uVar8 | 0x100;
                }
                else {
                  iVar3 = strcmp(pcVar10,"WPA-EAP-SHA256");
                  if (iVar3 == 0) {
                    uVar8 = uVar8 | 0x80;
                  }
                  else {
                    iVar3 = strcmp(pcVar10,"SAE");
                    if (iVar3 == 0) {
                      uVar8 = uVar8 | 0x400;
                    }
                    else {
                      iVar3 = strcmp(pcVar10,"FT-SAE");
                      if (iVar3 == 0) {
                        uVar8 = uVar8 | 0x800;
                      }
                      else {
                        iVar3 = strcmp(pcVar10,"DPP");
                        if (iVar3 == 0) {
                          uVar8 = uVar8 | 0x800000;
                        }
                        else {
                          iVar3 = strcmp(pcVar10,"OSEN");
                          if (iVar3 == 0) {
                            uVar8 = uVar8 | 0x8000;
                          }
                          else {
                            iVar3 = strcmp(pcVar10,"PASN");
                            if (iVar3 != 0) {
                              FUN_000337a0(5,"Line %d: invalid key_mgmt \'%s\'",param_5,pcVar10);
                              free(pcVar4);
                              *(undefined4 *)(param_2 + 0x180) = 0xffffffff;
                              return 1;
                            }
                            uVar8 = uVar8 | 0x2000000;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if (cVar1 == '\0') break;
            pcVar10 = pcVar20 + 1;
          }
          free(pcVar4);
          if (uVar8 == 0) {
            FUN_000337a0(5,"Line %d: no key_mgmt values configured.",param_5);
            *(undefined4 *)(param_2 + 0x180) = 0xffffffff;
            return 1;
          }
          *(uint *)(param_2 + 0x180) = uVar8;
          return 0;
        }
        iVar3 = strcmp(param_3,"wpa_psk_radius");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          *(uint *)(param_2 + 0x198) = uVar8;
          if (uVar8 < 3) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: unknown wpa_psk_radius %d",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"wpa_pairwise");
        if (iVar3 == 0) {
          uVar8 = FUN_00019de8(param_5,param_4);
          *(uint *)(param_2 + 0x19c) = uVar8;
LAB_0001b292:
          if (uVar8 + 1 < 2) {
            return 1;
          }
          if ((uVar8 & 7) == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: unsupported pairwise cipher suite \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"rsn_pairwise");
        if (iVar3 == 0) {
          uVar8 = FUN_00019de8(param_5,param_4);
          *(uint *)(param_2 + 0x1cc) = uVar8;
          goto LAB_0001b292;
        }
        iVar3 = strcmp(param_3,"group_cipher");
        if (iVar3 == 0) {
          iVar3 = FUN_00019de8(param_5,param_4);
          *(int *)(param_2 + 0x1a0) = iVar3;
          if (iVar3 + 1U < 2) {
            return 1;
          }
          if (iVar3 == 8) {
            return 0;
          }
          if (iVar3 == 0x10) {
            return 0;
          }
          if (iVar3 == 0x40) {
            return 0;
          }
          if (iVar3 == 0x100) {
            return 0;
          }
          if (iVar3 == 0x200) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: unsupported group cipher suite \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"rsn_preauth");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x1d0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"rsn_preauth_interfaces");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x1d4));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x1d4) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"peerkey");
        if (iVar3 == 0) {
          FUN_000337a0(3,"Line %d: Obsolete peerkey parameter ignored",param_5);
          return 0;
        }
        iVar3 = strcmp(param_3,"ctrl_interface");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x1d8));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x1d8) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"ctrl_interface_group");
        if (iVar3 == 0) {
          pgVar12 = getgrnam((char *)param_4);
          if (pgVar12 != (group *)0x0) {
            _Var21 = pgVar12->gr_gid;
            *(undefined4 *)(param_2 + 0x1e0) = 1;
            *(__gid_t *)(param_2 + 0x1dc) = _Var21;
            FUN_000337a0(2,"ctrl_interface_group=%d (from group name \'%s\')",_Var21,param_4);
            return 0;
          }
          lVar9 = strtol((char *)param_4,(char **)&local_a8,10);
          *(long *)(param_2 + 0x1dc) = lVar9;
          if ((*param_4 == 0) || (*local_a8 != '\0')) {
            FUN_000337a0(2,"Line %d: Invalid group \'%s\'",param_5,param_4);
            return 1;
          }
          *(undefined4 *)(param_2 + 0x1e0) = 1;
          FUN_000337a0(2,"ctrl_interface_group=%d",lVar9);
          return 0;
        }
        iVar3 = strcmp(param_3,"use_pae_group_addr");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x284) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hw_mode");
        if (iVar3 == 0) {
          iVar3 = strcmp((char *)param_4,"a");
          if (iVar3 == 0) {
            param_1[0x10] = 2;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"b");
          if (iVar3 == 0) {
            param_1[0x10] = 0;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"g");
          if (iVar3 == 0) {
            param_1[0x10] = 1;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"ad");
          if (iVar3 == 0) {
            param_1[0x10] = 3;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"any");
          if (iVar3 == 0) {
            param_1[0x10] = 4;
            return 0;
          }
          FUN_000337a0(5,"Line %d: unknown hw_mode \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"wps_rf_bands");
        if (iVar3 == 0) {
          iVar3 = strcmp((char *)param_4,"ad");
          if (iVar3 == 0) {
            *(undefined1 *)(param_2 + 0x430) = 4;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"a");
          if (iVar3 == 0) {
            *(undefined1 *)(param_2 + 0x430) = 2;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"g");
          if ((iVar3 == 0) || (iVar3 = strcmp((char *)param_4,"b"), iVar3 == 0)) {
            *(undefined1 *)(param_2 + 0x430) = 1;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"ag");
          if ((iVar3 == 0) || (iVar3 = strcmp((char *)param_4,"ga"), iVar3 == 0)) {
            *(undefined1 *)(param_2 + 0x430) = 3;
            return 0;
          }
          FUN_000337a0(5,"Line %d: unknown wps_rf_band \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"acs_exclude_dfs");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0xe] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"op_class");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(char *)(param_1 + 6) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"channel");
        if (iVar3 == 0) {
          iVar3 = strcmp((char *)param_4,"acs_survey");
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: tries to enable ACS but CONFIG_ACS disabled",param_5);
            return 1;
          }
          uVar8 = atoi((char *)param_4);
          *(char *)((int)param_1 + 0x19) = (char)uVar8;
          *(bool *)((int)param_1 + 0x21) = (uVar8 & 0xff) == 0;
          return 0;
        }
        iVar3 = strcmp(param_3,"edmg_channel");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(char *)(param_1 + 8) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"enable_edmg");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[7] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"chanlist");
        if (iVar3 == 0) {
          pbVar13 = param_4;
          while ((pbVar13 != (byte *)0x0 &&
                 (pcVar4 = strchr((char *)pbVar13,0x20), pcVar4 != (char *)0x0))) {
            pbVar13 = (byte *)(pcVar4 + 1);
            *pcVar4 = ',';
          }
          iVar3 = FUN_0003313c(param_1 + 9,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid channel list",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"freqlist");
        if (iVar3 == 0) {
          iVar3 = FUN_0003313c(param_1 + 0xb,param_4);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 0xd) = 1;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid frequency list",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"acs_exclude_6ghz_non_psc");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x11] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"min_tx_power");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          if (uVar8 < 0x100) {
            *(char *)(param_1 + 0xf) = (char)uVar8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid min_tx_power %d (expected 0..255)",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"beacon_int");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 - 10U < 0xfff6) {
            *(short *)(param_1 + 3) = (short)iVar3;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid beacon_int %d (expected 10..65535)",param_5,iVar3);
          return 1;
        }
        iVar3 = strcmp(param_3,"dtim_period");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 - 1U < 0xff) {
            *(int *)(param_2 + 0x58) = iVar3;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid dtim_period %d",param_5,iVar3);
          return 1;
        }
        iVar3 = strcmp(param_3,"bss_load_update_period");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          if (uVar8 < 0x65) {
            *(uint *)(param_2 + 0x5c) = uVar8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid bss_load_update_period %d",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"chan_util_avg_period");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 < 0) {
            FUN_000337a0(5,"Line %d: invalid chan_util_avg_period",param_5);
            return 1;
          }
          *(int *)(param_2 + 0x60) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"rts_threshold");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[4] = iVar3;
          if (iVar3 + 1U < 0x10001) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid rts_threshold %d",param_5,iVar3);
          return 1;
        }
        iVar3 = strcmp(param_3,"fragm_threshold");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[5] = iVar3;
          if (iVar3 == -1) {
            return 0;
          }
          if (iVar3 - 0x100U < 0x82b) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid fragm_threshold %d",param_5,iVar3);
          return 1;
        }
        iVar3 = strcmp(param_3,"send_probe_response");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          if (uVar8 < 2) {
            *(char *)(param_2 + 0x51c) = (char)uVar8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid send_probe_response %d (expected 0 or 1)",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"supported_rates");
        if (iVar3 == 0) {
          param_1 = param_1 + 0x13;
LAB_0001b8cc:
          iVar3 = FUN_00019770(param_1,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid rate list",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"basic_rates");
        if (iVar3 == 0) {
          param_1 = param_1 + 0x14;
          goto LAB_0001b8cc;
        }
        iVar3 = strcmp(param_3,"beacon_rate");
        if (iVar3 == 0) {
          iVar3 = strncmp((char *)param_4,"ht:",3);
          if (iVar3 == 0) {
            uVar8 = atoi((char *)(param_4 + 3));
            if (uVar8 < 0x20) {
              param_1[0x15] = uVar8;
              param_1[0x16] = 1;
              return 0;
            }
            FUN_000337a0(5,"Line %d: invalid beacon_rate HT-MCS %d",param_5,uVar8);
            return 1;
          }
          iVar3 = strncmp((char *)param_4,"vht:",4);
          if (iVar3 == 0) {
            uVar8 = atoi((char *)(param_4 + 4));
            if (uVar8 < 10) {
              param_1[0x15] = uVar8;
              param_1[0x16] = 2;
              return 0;
            }
            FUN_000337a0(5,"Line %d: invalid beacon_rate VHT-MCS %d",param_5,uVar8);
            return 1;
          }
          iVar3 = strncmp((char *)param_4,"he:",3);
          if (iVar3 != 0) {
            iVar3 = atoi((char *)param_4);
            if (iVar3 - 10U < 0x2707) {
              param_1[0x15] = iVar3;
              param_1[0x16] = 0;
              return 0;
            }
            FUN_000337a0(5,"Line %d: invalid legacy beacon_rate %d",param_5,iVar3);
            return 1;
          }
          uVar8 = atoi((char *)(param_4 + 3));
          if (uVar8 < 0xc) {
            param_1[0x15] = uVar8;
            param_1[0x16] = 3;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid beacon_rate HE-MCS %d",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"preamble");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 == 0) {
            param_1[0x12] = 0;
            return 0;
          }
          param_1[0x12] = 1;
          return 0;
        }
        iVar3 = strcmp(param_3,"ignore_broadcast_ssid");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x28c) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"no_probe_resp_if_max_sta");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x290) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"dynamic_vlan");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x130) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"per_sta_vif");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x138) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"vlan_file");
        if (iVar3 == 0) {
          __stream = fopen((char *)param_4,"r");
          if (__stream == (FILE *)0x0) {
            FUN_000337a0(5,"VLAN file \'%s\' not readable.",param_4);
LAB_0001bb08:
            FUN_000337a0(5,"Line %d: failed to read VLAN file \'%s\'",param_5,param_4);
            return 1;
          }
          iVar3 = 0;
          do {
            do {
              do {
                pcVar4 = fgets((char *)&local_a8,0x80,__stream);
                if (pcVar4 == (char *)0x0) {
                  fclose(__stream);
                  return 0;
                }
                iVar3 = iVar3 + 1;
              } while ((byte)local_a8 == 0x23);
              for (local_ac = (byte *)&local_a8; *local_ac != 0; local_ac = local_ac + 1) {
                if (*local_ac == 10) {
                  *local_ac = 0;
                  break;
                }
              }
            } while (((uint)local_a8 & 0xff) == 0);
            if (((uint)local_a8 & 0xff) != 0x2a) {
              lVar9 = strtol((char *)&local_a8,(char **)&local_ac,10);
              if ((local_ac != (byte *)&local_a8) && (lVar9 - 1U < 0xffe)) goto LAB_0001bb50;
              pcVar4 = "Invalid VLAN ID at line %d in \'%s\'";
LAB_0001bbf0:
              FUN_000337a0(5,pcVar4,iVar3,param_4);
LAB_0001bbf6:
              fclose(__stream);
              goto LAB_0001bb08;
            }
            lVar9 = -1;
            local_ac = (byte *)((int)&local_a8 + 1);
LAB_0001bb50:
            for (; (*local_ac == 0x20 || (pbVar13 = local_ac, *local_ac == 9));
                local_ac = local_ac + 1) {
            }
            do {
              pbVar35 = pbVar13;
              bVar2 = *pbVar35;
              if ((bVar2 == 0x20) || (bVar2 == 9)) {
                pbVar28 = pbVar35 + 1;
                *pbVar35 = 0;
                break;
              }
              pbVar13 = pbVar35 + 1;
              pbVar28 = pbVar35;
            } while (bVar2 != 0);
            if ((*local_ac == 0) || (sVar5 = strlen((char *)local_ac), 0x10 < sVar5)) {
              pcVar4 = "Invalid VLAN ifname at line %d in \'%s\'";
              goto LAB_0001bbf0;
            }
            while( true ) {
              if ((*pbVar28 != 0x20) && (pbVar13 = pbVar28, *pbVar28 != 9)) break;
              pbVar28 = pbVar28 + 1;
            }
            do {
              pbVar35 = pbVar13;
              if (*pbVar35 == 9) break;
              pbVar13 = pbVar35 + 1;
            } while ((*pbVar35 & 0xdf) != 0);
            *pbVar35 = 0;
            puVar14 = (undefined4 *)FUN_000342d6(0xbc);
            if (puVar14 == (undefined4 *)0x0) {
              FUN_000337a0(5,"Out of memory while reading VLAN interfaces from \'%s\'",param_4);
              goto LAB_0001bbf6;
            }
            puVar14[1] = lVar9;
            puVar14[3] = lVar9;
            puVar14[2] = (uint)(lVar9 != 0);
            FUN_000342de(puVar14 + 0x24,local_ac,0x11);
            FUN_000342de((int)puVar14 + 0xa1,pbVar28,0x11);
            *puVar14 = *(undefined4 *)(param_2 + 0x29c);
            *(undefined4 **)(param_2 + 0x29c) = puVar14;
          } while( true );
        }
        iVar3 = strcmp(param_3,"vlan_naming");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          *(uint *)(param_2 + 0x134) = uVar8;
          if (uVar8 < 2) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid naming scheme %d",param_5,uVar8);
          return 1;
        }
        iVar3 = strcmp(param_3,"ap_table_max_size");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x19] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"ap_table_expiration_time");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x1a] = iVar3;
          return 0;
        }
        iVar3 = strncmp(param_3,"tx_queue_",9);
        if (iVar3 == 0) {
          iVar3 = FUN_00034f04(param_1 + 0x22,param_3,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid TX queue item",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"wme_enabled");
        if ((iVar3 == 0) || (iVar3 = strcmp(param_3,"wmm_enabled"), iVar3 == 0)) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x294) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"uapsd_advertisement_enabled");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x298) = iVar3;
          return 0;
        }
        iVar3 = strncmp(param_3,"wme_ac_",7);
        if ((iVar3 == 0) || (iVar3 = strncmp(param_3,"wmm_ac_",7), iVar3 == 0)) {
          iVar3 = FUN_00034da8(param_1 + 0x32,param_3,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid WMM ac item",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"bss");
        if (iVar3 == 0) {
          if (*param_4 != 0) {
            iVar3 = FUN_00019572(*param_1,param_1[2] + 1,4);
            if (iVar3 == 0) {
              FUN_000337a0(5,"Failed to allocate memory for multi-BSS entry");
            }
            else {
              *param_1 = iVar3;
              puVar14 = (undefined4 *)FUN_000342d6(0x558);
              if (puVar14 != (undefined4 *)0x0) {
                iVar3 = FUN_000342d6(0x3c);
                puVar14[0x27] = iVar3;
                if (iVar3 != 0) {
                  iVar3 = param_1[2];
                  param_1[2] = iVar3 + 1;
                  *(undefined4 **)(*param_1 + iVar3 * 4) = puVar14;
                  param_1[1] = (int)puVar14;
                  FUN_00026470(puVar14);
                  FUN_000342de(puVar14,param_4,0x11);
                  puVar29 = (undefined4 *)((int)puVar14 + 0x109);
                  puVar30 = puVar14;
                  do {
                    puVar31 = puVar30 + 1;
                    puVar27 = puVar29 + 1;
                    *puVar29 = *puVar30;
                    puVar29 = puVar27;
                    puVar30 = puVar31;
                  } while (puVar31 != puVar14 + 4);
                  *(undefined1 *)puVar27 = *(undefined1 *)puVar31;
                  return 0;
                }
                FUN_000337a0(5,"Failed to allocate memory for multi-BSS RADIUS data");
                free(puVar14);
              }
            }
          }
          FUN_000337a0(5,"Line %d: invalid bss item",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"bssid");
        if (iVar3 == 0) {
          iVar3 = FUN_00032b4c(param_4,param_2 + 0x2a0);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid bssid item",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"use_driver_iface_addr");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(char *)(param_1 + 0x51) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"ieee80211w");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x184) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"group_mgmt_cipher");
        if (iVar3 == 0) {
          iVar3 = strcmp((char *)param_4,"AES-128-CMAC");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x188) = 0x20;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"BIP-GMAC-128");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x188) = 0x800;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"BIP-GMAC-256");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x188) = 0x1000;
            return 0;
          }
          iVar3 = strcmp((char *)param_4,"BIP-CMAC-256");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x188) = 0x2000;
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid group_mgmt_cipher: %s",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"beacon_prot");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x18c) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"assoc_sa_query_max_timeout");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 400) = iVar3;
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: invalid assoc_sa_query_max_timeout",param_5);
            return 1;
          }
          return 0;
        }
        iVar3 = strcmp(param_3,"assoc_sa_query_retry_timeout");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x194) = iVar3;
          if (iVar3 == 0) {
            FUN_000337a0(5,"Line %d: invalid assoc_sa_query_retry_timeout",param_5);
            return 1;
          }
          return 0;
        }
        iVar3 = strcmp(param_3,"ieee80211n");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x48] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"ht_capab");
        if (iVar3 == 0) {
          pcVar4 = strstr((char *)param_4,"[LDPC]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 1;
          }
          pcVar4 = strstr((char *)param_4,"[HT40-]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 2;
            param_1[0x49] = -1;
          }
          pcVar4 = strstr((char *)param_4,"[HT40+]");
          if (pcVar4 != (char *)0x0) {
            param_1[0x49] = 1;
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 2;
            pcVar4 = strstr((char *)param_4,"[HT40+]");
            if (pcVar4 != (char *)0x0) {
              pcVar4 = strstr((char *)param_4,"[HT40-]");
              if (pcVar4 == (char *)0x0) goto LAB_0001c098;
              *(undefined1 *)((int)param_1 + 0x143) = 1;
              pcVar4 = strstr((char *)param_4,"[HT40+]");
              if (pcVar4 != (char *)0x0) goto LAB_0001c098;
            }
          }
          pcVar4 = strstr((char *)param_4,"[HT40-]");
          if (pcVar4 == (char *)0x0) {
            param_1[0x49] = 0;
          }
LAB_0001c098:
          pcVar4 = strstr((char *)param_4,"[GF]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x10;
          }
          pcVar4 = strstr((char *)param_4,"[SHORT-GI-20]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x20;
          }
          pcVar4 = strstr((char *)param_4,"[SHORT-GI-40]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x40;
          }
          pcVar4 = strstr((char *)param_4,"[TX-STBC]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x80;
          }
          pcVar4 = strstr((char *)param_4,"[RX-STBC1]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) & 0xfcff | 0x100;
          }
          pcVar4 = strstr((char *)param_4,"[RX-STBC12]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) & 0xfcff | 0x200;
          }
          pcVar4 = strstr((char *)param_4,"[RX-STBC123]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x300;
          }
          pcVar4 = strstr((char *)param_4,"[DELAYED-BA]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x400;
          }
          pcVar4 = strstr((char *)param_4,"[MAX-AMSDU-7935]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x800;
          }
          pcVar4 = strstr((char *)param_4,"[DSSS_CCK-40]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x1000;
          }
          pcVar4 = strstr((char *)param_4,"[40-INTOLERANT]");
          if (pcVar4 != (char *)0x0) {
            *(ushort *)(param_1 + 0x47) = *(ushort *)(param_1 + 0x47) | 0x4000;
          }
          pcVar4 = strstr((char *)param_4,"[LSIG-TXOP-PROT]");
          if (pcVar4 == (char *)0x0) {
            return 0;
          }
          *(ushort *)(param_1 + 0x47) =
               ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x47) << 0x11) >> 0x10) >> 1);
          return 0;
        }
        iVar3 = strcmp(param_3,"require_ht");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x4b] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"obss_interval");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x4c] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"max_listen_interval");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(short *)(param_2 + 0x2a6) = (short)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"disable_pmksa_caching");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2a8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"okc");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2ac) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"disassoc_low_ack");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2c0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"tdls_prohibit");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 == 0) {
            *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) & 0xfffffffe;
            return 0;
          }
          *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) | 1;
          return 0;
        }
        iVar3 = strcmp(param_3,"tdls_prohibit_chan_switch");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 == 0) {
            *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) & 0xfffffffd;
            return 0;
          }
          *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) | 2;
          return 0;
        }
        iVar3 = strcmp(param_3,"time_advertisement");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2d0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"time_zone");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          if (sVar5 - 4 < 0xfc) {
            free(*(void **)(param_2 + 0x2d4));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x2d4) = pcVar4;
            return (uint)(pcVar4 == (char *)0x0);
          }
          FUN_000337a0(2,"Line %d: invalid time_zone",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"interworking");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2e4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"access_network_type");
        if (iVar3 == 0) {
          uVar8 = atoi((char *)param_4);
          *(uint *)(param_2 + 0x2e8) = uVar8;
          if (uVar8 < 0x10) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid access_network_type",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"internet");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2ec) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"asra");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2f0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"esr");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2f4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"uesa");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x2f8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"venue_group");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(undefined4 *)(param_2 + 0x2fc) = 1;
          *(char *)(param_2 + 0x300) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"venue_type");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(undefined4 *)(param_2 + 0x2fc) = 1;
          *(char *)(param_2 + 0x301) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hessid");
        if (iVar3 == 0) {
          iVar3 = FUN_00032b4c(param_4,param_2 + 0x302);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: invalid hessid",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"roaming_consortium");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          if ((-1 < (int)(sVar5 << 0x1f)) && (sVar5 - 6 < 0x1a)) {
            uVar8 = sVar5 >> 1;
            iVar3 = FUN_00032c2a(param_4,&local_a8,uVar8);
            if (iVar3 == 0) {
              iVar3 = FUN_00019572(*(undefined4 *)(param_2 + 0x30c),*(int *)(param_2 + 0x308) + 1,
                                   0x10);
              if (iVar3 == 0) {
                return 1;
              }
              memcpy((void *)(iVar3 + *(int *)(param_2 + 0x308) * 0x10 + 1),&local_a8,uVar8);
              iVar37 = *(int *)(param_2 + 0x308);
              *(char *)(iVar3 + iVar37 * 0x10) = (char)uVar8;
              *(int *)(param_2 + 0x30c) = iVar3;
              *(int *)(param_2 + 0x308) = iVar37 + 1;
              return 0;
            }
          }
          FUN_000337a0(5,"Line %d: invalid roaming_consortium \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"venue_name");
        if (iVar3 == 0) {
          iVar3 = FUN_00019582(param_2 + 0x314,param_2 + 0x310,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid venue_name \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"venue_url");
        if (iVar3 == 0) {
          pcVar4 = strchr((char *)param_4,0x3a);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
            sVar5 = strlen(pcVar4 + 1);
            if ((sVar5 < 0xff) &&
               (iVar3 = FUN_00019572(*(undefined4 *)(param_2 + 0x31c),*(int *)(param_2 + 0x318) + 1,
                                     0x100), iVar3 != 0)) {
              iVar26 = *(int *)(param_2 + 0x318);
              *(int *)(param_2 + 0x31c) = iVar3;
              *(int *)(param_2 + 0x318) = iVar26 + 1;
              iVar33 = iVar3 + iVar26 * 0x100;
              iVar37 = atoi((char *)param_4);
              *(char *)(iVar3 + iVar26 * 0x100) = (char)iVar37;
              *(char *)(iVar33 + 1) = (char)sVar5;
              memcpy((void *)(iVar33 + 2),pcVar4 + 1,sVar5);
              return 0;
            }
          }
          FUN_000337a0(5,"Line %d: Invalid venue_url \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"network_auth_type");
        if (iVar3 == 0) {
          iVar3 = FUN_00032c2a(param_4,&local_a8,1);
          if (iVar3 == 0) {
            if (((uint)local_a8 & 0xfd) == 0) {
              sVar5 = strlen((char *)(param_4 + 2));
              sVar5 = sVar5 & 0xffff;
            }
            else {
              sVar5 = 0;
            }
            free(*(void **)(param_2 + 800));
            pbVar13 = malloc(sVar5 + 4);
            *(byte **)(param_2 + 800) = pbVar13;
            if (pbVar13 != (byte *)0x0) {
              pbVar13[1] = (byte)sVar5;
              *pbVar13 = (byte)local_a8;
              pbVar13[2] = (byte)(sVar5 >> 8);
              if (sVar5 != 0) {
                memcpy(pbVar13 + 3,param_4 + 2,sVar5);
              }
              *(size_t *)(param_2 + 0x324) = sVar5 + 3;
              return 0;
            }
          }
          else {
            FUN_000337a0(5,"Line %d: Invalid network_auth_type \'%s\'",param_5,param_4);
          }
          return 1;
        }
        iVar3 = strcmp(param_3,"ipaddr_type_availability");
        if (iVar3 == 0) {
          iVar3 = FUN_00032c2a(param_4,param_2 + 0x328,1);
          if (iVar3 == 0) {
            *(undefined1 *)(param_2 + 0x329) = 1;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid ipaddr_type_availability \'%s\'",param_5,param_4);
          *(undefined1 *)(param_2 + 0x329) = 0;
          return 1;
        }
        iVar3 = strcmp(param_3,"domain_name");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          puVar15 = malloc(sVar5 + 1);
          if (puVar15 == (undefined1 *)0x0) {
            return 1;
          }
          iVar3 = 1;
          pbVar13 = param_4;
          while (pcVar4 = strchr((char *)pbVar13,0x2c), pcVar4 != (char *)0x0) {
            iVar3 = iVar3 + 1;
            pbVar13 = (byte *)(pcVar4 + 1);
          }
          iVar37 = 0;
          puVar34 = puVar15;
          do {
            pcVar4 = strchr((char *)param_4,0x2c);
            if (pcVar4 == (char *)0x0) {
              __n = strlen((char *)param_4);
              *puVar34 = (char)__n;
              memcpy(puVar34 + 1,param_4,__n);
            }
            else {
              __n = (int)pcVar4 - (int)param_4;
              *puVar34 = (char)__n;
              memcpy(puVar34 + 1,param_4,__n);
              param_4 = (byte *)(pcVar4 + 1);
            }
            puVar34 = puVar34 + __n + 1;
            iVar37 = iVar37 + 1;
          } while (iVar3 != iVar37);
          free(*(void **)(param_2 + 0x334));
          *(undefined1 **)(param_2 + 0x334) = puVar15;
          *(size_t *)(param_2 + 0x338) = sVar5 + 1;
          return 0;
        }
        iVar3 = strcmp(param_3,"anqp_3gpp_cell_net");
        if (iVar3 == 0) {
          pbVar13 = param_4 + -1;
          uVar8 = 1;
          do {
            while( true ) {
              do {
                pbVar13 = pbVar13 + 1;
                bVar2 = *pbVar13;
                uVar38 = (uint)bVar2;
                if (uVar38 == 0) {
                  if (0x7f < uVar8 * 3 + 1) {
                    pbVar13 = (byte *)0x0;
                    goto LAB_0001c820;
                  }
                  iVar3 = uVar8 * 3 + 5;
                  pbVar13 = (byte *)FUN_000342d6(iVar3);
                  if (pbVar13 == (byte *)0x0) {
                    return 1;
                  }
                  bVar25 = (byte)uVar8;
                  pbVar13[4] = bVar25;
                  pbVar13[1] = (bVar25 + 1) * '\x03';
                  *pbVar13 = bVar2;
                  pbVar13[2] = bVar2;
                  pbVar13[3] = bVar25 + (char)((uVar8 & 0xff) << 1) + 1;
                  pbVar35 = param_4;
                  pbVar28 = pbVar13 + 8;
                  goto LAB_0001c7e4;
                }
              } while (uVar38 - 0x30 < 10);
              if (uVar38 != 0x3b) break;
              uVar8 = uVar8 + 1;
            }
          } while (uVar38 == 0x2c);
          pbVar13 = (byte *)0x0;
LAB_0001c820:
          FUN_000337a0(5,"Line %d: Invalid anqp_3gpp_cell_net: %s",param_5,param_4);
          free(pbVar13);
          return 1;
        }
        iVar3 = strcmp(param_3,"nai_realm");
        if (iVar3 == 0) {
          if ((uint)(*(int *)(param_2 + 0x33c) * 10) >> 0x1e != 0) {
            return 1;
          }
          uVar8 = 0;
          pvVar7 = (void *)FUN_000342d6(*(int *)(param_2 + 0x33c) * 0x28);
          if (pvVar7 == (void *)0x0) {
            return 1;
          }
          iVar3 = *(int *)(param_2 + 0x340);
          for (uVar38 = uVar8; uVar38 < *(uint *)(param_2 + 0x33c); uVar38 = uVar38 + 1) {
            iVar37 = uVar38 * 0x160 + iVar3;
            piVar18 = (int *)(uVar38 * 0x28 + (int)pvVar7);
            piVar19 = (int *)(iVar37 + 0x104);
            do {
              piVar23 = piVar19 + 1;
              if (*piVar19 == 0) {
                iVar26 = -1;
              }
              else {
                iVar26 = *piVar19 - (iVar37 + 1);
              }
              *piVar18 = iVar26;
              piVar18 = piVar18 + 1;
              piVar19 = piVar23;
            } while (piVar23 != (int *)(iVar37 + 300));
          }
          iVar3 = FUN_00019572(iVar3,*(uint *)(param_2 + 0x33c) + 1,0x160);
          if (iVar3 == 0) {
            free(pvVar7);
            return 1;
          }
          uVar38 = *(uint *)(param_2 + 0x33c);
          *(int *)(param_2 + 0x340) = iVar3;
          piVar18 = (int *)(iVar3 + 300);
          for (; uVar8 != uVar38; uVar8 = uVar8 + 1) {
            piVar19 = (int *)(uVar8 * 0x28 + (int)pvVar7);
            piVar23 = piVar18 + -10;
            do {
              if (*piVar19 < 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = (int)piVar18 + *piVar19 + -299;
              }
              piVar24 = piVar23 + 1;
              *piVar23 = iVar3;
              piVar19 = piVar19 + 1;
              piVar23 = piVar24;
            } while (piVar18 != piVar24);
            piVar18 = piVar18 + 0x58;
          }
          free(pvVar7);
          iVar26 = *(int *)(param_2 + 0x340);
          iVar37 = *(int *)(param_2 + 0x33c) * 0x160;
          pvVar7 = (void *)(iVar26 + iVar37);
          memset(pvVar7,0,0x160);
          iVar3 = atoi((char *)param_4);
          *(char *)(iVar26 + iVar37) = (char)iVar3;
          pcVar4 = strchr((char *)param_4,0x2c);
          if (pcVar4 != (char *)0x0) {
            pcVar4 = pcVar4 + 1;
            pcVar10 = strchr(pcVar4,0x2c);
            if (pcVar10 == (char *)0x0) {
              sVar5 = strlen(pcVar4);
            }
            else {
              sVar5 = (int)pcVar10 - (int)pcVar4;
              *pcVar10 = '\0';
            }
            if (sVar5 < 0x100) {
              pcVar36 = (char *)((int)pvVar7 + 1);
              memcpy(pcVar36,pcVar4,sVar5);
              if (pcVar10 != (char *)0x0) {
                do {
                  pcVar4 = pcVar10 + 1;
                  if (*pcVar4 == '\0') break;
                  uVar8 = (uint)*(byte *)((int)pvVar7 + 300);
                  if (4 < uVar8) {
                    pcVar4 = "Too many EAP methods";
                    goto LAB_0001ca54;
                  }
                  *(byte *)((int)pvVar7 + 300) = *(byte *)((int)pvVar7 + 300) + 1;
                  pcVar10 = strchr(pcVar4,0x2c);
                  if (pcVar10 == (char *)0x0) {
                    sVar5 = strlen(pcVar4);
                    pcVar10 = pcVar4 + sVar5;
                  }
                  iVar3 = atoi(pcVar4);
                  *(char *)((int)pvVar7 + uVar8 * 10 + 0x12d) = (char)iVar3;
                  while ((pcVar4 = strchr(pcVar4,0x5b), pcVar4 != (char *)0x0 && (pcVar4 <= pcVar10)
                         )) {
                    uVar38 = (uint)*(byte *)((int)pvVar7 + uVar8 * 10 + 0x12e);
                    if (3 < uVar38) {
                      pcVar4 = "Too many auth params";
                      goto LAB_0001ca54;
                    }
                    iVar3 = atoi(pcVar4 + 1);
                    *(char *)((int)pvVar7 + uVar38 + uVar8 * 10 + 0x12f) = (char)iVar3;
                    pcVar4 = strchr(pcVar4 + 1,0x3a);
                    if ((pcVar4 == (char *)0x0) || (pcVar10 < pcVar4)) goto LAB_0001c9da;
                    iVar3 = atoi(pcVar4 + 1);
                    *(char *)((int)pvVar7 +
                             (uint)*(byte *)((int)pvVar7 + uVar8 * 10 + 0x12e) + uVar8 * 10 + 0x133)
                         = (char)iVar3;
                    pcVar4 = strchr(pcVar4 + 1,0x5d);
                    if ((pcVar4 == (char *)0x0) || (pcVar10 < pcVar4)) goto LAB_0001c9da;
                    pcVar4 = pcVar4 + 1;
                    *(char *)((int)pvVar7 + uVar8 * 10 + 0x12e) =
                         *(char *)((int)pvVar7 + uVar8 * 10 + 0x12e) + '\x01';
                  }
                } while (*pcVar10 == ',');
              }
              puVar14 = (undefined4 *)((int)pvVar7 + 0x104);
              for (; *pcVar36 != '\0'; pcVar36 = pcVar36 + 1) {
                if (puVar14 == (undefined4 *)((int)pvVar7 + 300)) {
                  pcVar4 = "Too many realms";
LAB_0001ca54:
                  FUN_000337a0(5,pcVar4);
                  goto LAB_0001c9da;
                }
                *puVar14 = pcVar36;
                pcVar36 = strchr(pcVar36,0x3b);
                if (pcVar36 == (char *)0x0) break;
                *pcVar36 = '\0';
                puVar14 = puVar14 + 1;
              }
              *(int *)(param_2 + 0x33c) = *(int *)(param_2 + 0x33c) + 1;
              return 0;
            }
            FUN_000337a0(5,"Too long a realm string (%d > max %d characters)",sVar5,0xff);
          }
LAB_0001c9da:
          FUN_000337a0(5,"Line %d: invalid nai_realm \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"anqp_elem");
        if (iVar3 == 0) {
          pcVar4 = strchr((char *)param_4,0x3a);
          if (pcVar4 == (char *)0x0) {
            return 1;
          }
          sVar5 = strlen(pcVar4 + 1);
          if ((int)(sVar5 << 0x1f) < 0) {
            return 1;
          }
          uVar38 = sVar5 >> 1;
          uVar8 = atoi((char *)param_4);
          iVar3 = FUN_00033cfc(uVar38);
          if (iVar3 == 0) {
            return 1;
          }
          uVar6 = FUN_00033de6(iVar3,uVar38);
          iVar37 = FUN_00032c2a(pcVar4 + 1,uVar6,uVar38);
          if (iVar37 < 0) {
            FUN_00033dac(iVar3);
            return 1;
          }
          for (piVar18 = *(int **)(param_2 + 0x344); piVar18 != (int *)(param_2 + 0x344);
              piVar18 = (int *)*piVar18) {
            if ((uint)*(ushort *)(piVar18 + 2) == (uVar8 & 0xffff)) {
              FUN_00033dac(piVar18[3]);
              piVar18[3] = iVar3;
              return 0;
            }
          }
          piVar19 = (int *)FUN_000342d6(0x10);
          if (piVar19 == (int *)0x0) {
            FUN_00033dac(iVar3);
            return 1;
          }
          iVar37 = *(int *)(param_2 + 0x344);
          *(short *)(piVar19 + 2) = (short)uVar8;
          piVar19[3] = iVar3;
          *piVar19 = iVar37;
          piVar19[1] = (int)piVar18;
          *(int **)(iVar37 + 4) = piVar19;
          *(int **)(param_2 + 0x344) = piVar19;
          return 0;
        }
        iVar3 = strcmp(param_3,"gas_frag_limit");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 < 1) {
            FUN_000337a0(5,"Line %d: Invalid gas_frag_limit \'%s\'",param_5,param_4);
            return 1;
          }
          *(int *)(param_2 + 0x350) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"gas_comeback_delay");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(short *)(param_2 + 0x34c) = (short)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"qos_map_set");
        if (iVar3 == 0) {
          uVar8 = 0;
          puVar14 = &local_a8;
          pbVar13 = param_4;
          do {
            uVar38 = atoi((char *)pbVar13);
            if (0xff < uVar38) {
LAB_0001cc8c:
              FUN_000337a0(5,"Line %d: Invalid qos_map_set \'%s\'",param_5,param_4);
              return 1;
            }
            uVar32 = uVar8 + 1;
            *(char *)puVar14 = (char)uVar38;
            uVar8 = uVar32 & 0xff;
            pcVar4 = strchr((char *)pbVar13,0x2c);
            if (pcVar4 == (char *)0x0) {
              if ((0xf < uVar8) && (-1 < (int)(uVar32 * -0x80000000))) {
                memcpy((void *)(param_2 + 0x358),&local_a8,uVar8);
                *(uint *)(param_2 + 0x394) = uVar8;
                return 0;
              }
              goto LAB_0001cc8c;
            }
            pbVar13 = (byte *)(pcVar4 + 1);
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            if (uVar8 == 0x3a) {
              FUN_000337a0(5,"Line %d: Too many qos_map_set parameters \'%s\'",param_5,param_4);
              return 1;
            }
          } while( true );
        }
        iVar3 = strcmp(param_3,"proxy_arp");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x39c) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x3a4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_release");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (iVar3 - 1U < 3) {
            *(int *)(param_2 + 0x3a8) = iVar3;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Unsupported hs20_release: %s",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"disable_dgaf");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x3ac) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"na_mcast_to_ucast");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x3a0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"osen");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x398) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"anqp_domain_id");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(short *)(param_2 + 0x3b0) = (short)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_deauth_req_timeout");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x414) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_oper_friendly_name");
        if (iVar3 == 0) {
          iVar3 = FUN_00019582(param_2 + 0x3b8,param_2 + 0x3b4,param_4);
          if (iVar3 == 0) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid hs20_oper_friendly_name \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"hs20_wan_metrics");
        if (iVar3 == 0) {
          pvVar7 = (void *)FUN_000342d6(0xd);
          if (pvVar7 == (void *)0x0) {
            return 1;
          }
          iVar3 = FUN_00032c2a(param_4,pvVar7,1);
          if ((-1 < iVar3) && (param_4[2] == 0x3a)) {
            iVar3 = atoi((char *)(param_4 + 3));
            *(char *)((int)pvVar7 + 1) = (char)iVar3;
            *(char *)((int)pvVar7 + 4) = (char)((uint)iVar3 >> 0x18);
            *(char *)((int)pvVar7 + 3) = (char)((uint)iVar3 >> 0x10);
            *(char *)((int)pvVar7 + 2) = (char)((uint)iVar3 >> 8);
            pcVar4 = strchr((char *)(param_4 + 3),0x3a);
            if (pcVar4 != (char *)0x0) {
              iVar3 = atoi(pcVar4 + 1);
              *(char *)((int)pvVar7 + 5) = (char)iVar3;
              *(char *)((int)pvVar7 + 8) = (char)((uint)iVar3 >> 0x18);
              *(char *)((int)pvVar7 + 7) = (char)((uint)iVar3 >> 0x10);
              *(char *)((int)pvVar7 + 6) = (char)((uint)iVar3 >> 8);
              pcVar4 = strchr(pcVar4 + 1,0x3a);
              if (pcVar4 != (char *)0x0) {
                iVar3 = atoi(pcVar4 + 1);
                *(char *)((int)pvVar7 + 9) = (char)iVar3;
                pcVar4 = strchr(pcVar4 + 1,0x3a);
                if (pcVar4 != (char *)0x0) {
                  iVar3 = atoi(pcVar4 + 1);
                  *(char *)((int)pvVar7 + 10) = (char)iVar3;
                  pcVar4 = strchr(pcVar4 + 1,0x3a);
                  if (pcVar4 != (char *)0x0) {
                    iVar3 = atoi(pcVar4 + 1);
                    *(char *)((int)pvVar7 + 0xb) = (char)iVar3;
                    *(char *)((int)pvVar7 + 0xc) = (char)((uint)iVar3 >> 8);
                    free(*(void **)(param_2 + 0x3bc));
                    *(void **)(param_2 + 0x3bc) = pvVar7;
                    return 0;
                  }
                }
              }
            }
          }
          FUN_000337a0(5,"Line %d: Invalid hs20_wan_metrics \'%s\'",param_5,param_4);
          free(pvVar7);
          return 1;
        }
        iVar3 = strcmp(param_3,"hs20_conn_capab");
        if (iVar3 == 0) {
          if (0xffef < *(uint *)(param_2 + 0x3c4)) {
            return 1;
          }
          pvVar7 = realloc(*(void **)(param_2 + 0x3c0),*(uint *)(param_2 + 0x3c4) + 4);
          if (pvVar7 == (void *)0x0) {
            return 1;
          }
          iVar37 = *(int *)(param_2 + 0x3c4);
          *(void **)(param_2 + 0x3c0) = pvVar7;
          iVar3 = atoi((char *)param_4);
          *(char *)((int)pvVar7 + iVar37) = (char)iVar3;
          pcVar4 = strchr((char *)param_4,0x3a);
          if (pcVar4 == (char *)0x0) {
            return 1;
          }
          iVar3 = atoi(pcVar4 + 1);
          *(char *)((int)pvVar7 + iVar37 + 1) = (char)iVar3;
          *(char *)((int)pvVar7 + iVar37 + 2) = (char)((uint)iVar3 >> 8);
          pcVar4 = strchr(pcVar4 + 1,0x3a);
          if (pcVar4 == (char *)0x0) {
            return 1;
          }
          iVar3 = atoi(pcVar4 + 1);
          *(char *)((int)pvVar7 + iVar37 + 3) = (char)iVar3;
          *(int *)(param_2 + 0x3c4) = *(int *)(param_2 + 0x3c4) + 4;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_operating_class");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          if ((sVar5 < 2) || ((int)(sVar5 << 0x1f) < 0)) {
            FUN_000337a0(5,"Line %d: Invalid hs20_operating_class \'%s\'",param_5,param_4);
            return 1;
          }
          uVar8 = sVar5 >> 1;
          pvVar7 = malloc(uVar8);
          if (pvVar7 == (void *)0x0) {
            return 1;
          }
          iVar3 = FUN_00032c2a(param_4,pvVar7,uVar8);
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x3c8));
            *(void **)(param_2 + 0x3c8) = pvVar7;
            *(char *)(param_2 + 0x3cc) = (char)uVar8;
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid hs20_operating_class \'%s\'",param_5,param_4);
          free(pvVar7);
          return 1;
        }
        iVar3 = strcmp(param_3,"hs20_icon");
        if (iVar3 == 0) {
          iVar3 = FUN_00019572(*(undefined4 *)(param_2 + 0x3d0),*(int *)(param_2 + 0x3d4) + 1,0x308)
          ;
          if (iVar3 != 0) {
            *(int *)(param_2 + 0x3d0) = iVar3;
            iVar26 = *(int *)(param_2 + 0x3d4) * 0x308;
            pvVar7 = (void *)(iVar3 + iVar26);
            memset(pvVar7,0,0x308);
            iVar37 = atoi((char *)param_4);
            *(short *)(iVar3 + iVar26) = (short)iVar37;
            pcVar4 = strchr((char *)param_4,0x3a);
            if (pcVar4 != (char *)0x0) {
              iVar3 = atoi(pcVar4 + 1);
              *(short *)((int)pvVar7 + 2) = (short)iVar3;
              pcVar4 = strchr(pcVar4 + 1,0x3a);
              if (pcVar4 != (char *)0x0) {
                pcVar4 = pcVar4 + 1;
                pcVar10 = strchr(pcVar4,0x3a);
                if ((pcVar10 != (char *)0x0) && ((int)pcVar10 - (int)pcVar4 < 4)) {
                  pcVar36 = pcVar10 + 1;
                  memcpy((void *)((int)pvVar7 + 4),pcVar4,(int)pcVar10 - (int)pcVar4);
                  pcVar4 = strchr(pcVar36,0x3a);
                  if ((pcVar4 != (char *)0x0) && ((int)pcVar4 - (int)pcVar36 < 0x100)) {
                    pcVar10 = pcVar4 + 1;
                    memcpy((void *)((int)pvVar7 + 7),pcVar36,(int)pcVar4 - (int)pcVar36);
                    pcVar4 = strchr(pcVar10,0x3a);
                    if ((pcVar4 != (char *)0x0) && ((int)pcVar4 - (int)pcVar10 < 0x100)) {
                      memcpy((void *)((int)pvVar7 + 0x107),pcVar10,(int)pcVar4 - (int)pcVar10);
                      sVar5 = strlen(pcVar4 + 1);
                      if (sVar5 < 0x100) {
                        memcpy((void *)((int)pvVar7 + 0x207),pcVar4 + 1,sVar5);
                        *(int *)(param_2 + 0x3d4) = *(int *)(param_2 + 0x3d4) + 1;
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
          FUN_000337a0(5,"Line %d: Invalid hs20_icon \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"osu_ssid");
        if (iVar3 == 0) {
          pvVar7 = (void *)FUN_00033088(param_4,&local_a8);
          if ((pvVar7 == (void *)0x0) || ((char *)0x1f < local_a8 + -1)) {
            FUN_000337a0(5,"Line %d: Invalid SSID \'%s\'",param_5,param_4);
            free(pvVar7);
            return 1;
          }
          memcpy((void *)(param_2 + 0x3d8),pvVar7,(size_t)local_a8);
          *(char **)(param_2 + 0x3f8) = local_a8;
          free(pvVar7);
          return 0;
        }
        iVar3 = strcmp(param_3,"osu_server_uri");
        if (iVar3 == 0) {
          iVar3 = FUN_00019572(*(undefined4 *)(param_2 + 0x3fc),*(int *)(param_2 + 0x404) + 1,0x28);
          if (iVar3 == 0) {
            return 1;
          }
          *(int *)(param_2 + 0x3fc) = iVar3;
          uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar14 = (undefined4 *)(*(int *)(param_2 + 0x404) * 0x28 + iVar3);
          *(int *)(param_2 + 0x404) = *(int *)(param_2 + 0x404) + 1;
          *(undefined4 **)(param_2 + 0x400) = puVar14;
          *puVar14 = 0;
          puVar14[1] = uVar6;
          puVar14[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar14[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14[4] = 0;
          puVar14[5] = uVar6;
          puVar14[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar14[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14[8] = 0;
          puVar14[9] = uVar6;
          iVar3 = *(int *)(param_2 + 0x400);
          pcVar4 = strdup((char *)param_4);
          *(char **)(iVar3 + 8) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"osu_friendly_name");
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_2 + 0x400);
          if (iVar3 != 0) {
            iVar3 = FUN_00019582(iVar3 + 4,iVar3,param_4);
            if (iVar3 == 0) {
              return 0;
            }
            FUN_000337a0(5,"Line %d: Invalid osu_friendly_name \'%s\'",param_5,param_4);
            return 1;
          }
LAB_0001d1fa:
          FUN_000337a0(5,"Line %d: Unexpected OSU field",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"osu_nai");
        if (iVar3 == 0) {
          if (*(int *)(param_2 + 0x400) != 0) {
            free(*(void **)(*(int *)(param_2 + 0x400) + 0x18));
            iVar3 = *(int *)(param_2 + 0x400);
            pcVar4 = strdup((char *)param_4);
            *(char **)(iVar3 + 0x18) = pcVar4;
            return (uint)(pcVar4 == (char *)0x0);
          }
          goto LAB_0001d1fa;
        }
        iVar3 = strcmp(param_3,"osu_nai2");
        if (iVar3 == 0) {
          if (*(int *)(param_2 + 0x400) != 0) {
            free(*(void **)(*(int *)(param_2 + 0x400) + 0x1c));
            iVar3 = *(int *)(param_2 + 0x400);
            pcVar4 = strdup((char *)param_4);
            *(char **)(iVar3 + 0x1c) = pcVar4;
            if (pcVar4 == (char *)0x0) {
              return 1;
            }
            *(int *)(param_2 + 0x408) = *(int *)(param_2 + 0x408) + 1;
            return 0;
          }
          goto LAB_0001d1fa;
        }
        iVar3 = strcmp(param_3,"osu_method_list");
        if (iVar3 == 0) {
          if (*(int *)(param_2 + 0x400) != 0) {
            iVar3 = FUN_00019770(*(int *)(param_2 + 0x400) + 0xc,param_4);
            if (iVar3 == 0) {
              return 0;
            }
            FUN_000337a0(5,"Line %d: Invalid osu_method_list",param_5);
            return 1;
          }
          goto LAB_0001d1fa;
        }
        iVar3 = strcmp(param_3,"osu_icon");
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_2 + 0x400);
          if (iVar3 != 0) {
            iVar37 = FUN_00019572(*(undefined4 *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14) + 1,4);
            if (iVar37 == 0) {
              return 1;
            }
            *(int *)(iVar3 + 0x10) = iVar37;
            iVar26 = *(int *)(iVar3 + 0x14);
            pcVar4 = strdup((char *)param_4);
            *(char **)(iVar37 + iVar26 * 4) = pcVar4;
            if (pcVar4 == (char *)0x0) {
              return 1;
            }
            *(int *)(iVar3 + 0x14) = iVar26 + 1;
            return 0;
          }
          goto LAB_0001d1fa;
        }
        iVar3 = strcmp(param_3,"osu_service_desc");
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_2 + 0x400);
          if (iVar3 != 0) {
            iVar3 = FUN_00019582(iVar3 + 0x24,iVar3 + 0x20,param_4);
            if (iVar3 == 0) {
              return 0;
            }
            FUN_000337a0(5,"Line %d: Invalid osu_service_desc \'%s\'",param_5,param_4);
            return 1;
          }
          goto LAB_0001d1fa;
        }
        iVar3 = strcmp(param_3,"operator_icon");
        if (iVar3 == 0) {
          iVar3 = FUN_00019572(*(undefined4 *)(param_2 + 0x40c),*(int *)(param_2 + 0x410) + 1,4);
          if (iVar3 == 0) {
            return 1;
          }
          *(int *)(param_2 + 0x40c) = iVar3;
          iVar37 = *(int *)(param_2 + 0x410);
          pcVar4 = strdup((char *)param_4);
          *(char **)(iVar3 + iVar37 * 4) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            return 1;
          }
          *(int *)(param_2 + 0x410) = iVar37 + 1;
          return 0;
        }
        iVar3 = strcmp(param_3,"subscr_remediation_url");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x418));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x418) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"subscr_remediation_method");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(char *)(param_2 + 0x41c) = (char)iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_t_c_filename");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x424));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x424) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_t_c_timestamp");
        if (iVar3 == 0) {
          lVar9 = strtol((char *)param_4,(char **)0x0,0);
          *(long *)(param_2 + 0x428) = lVar9;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_t_c_server_url");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x42c));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x42c) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"hs20_sim_provisioning_url");
        if (iVar3 == 0) {
          free(*(void **)(param_2 + 0x420));
          pcVar4 = strdup((char *)param_4);
          *(char **)(param_2 + 0x420) = pcVar4;
          return 0;
        }
        iVar3 = strcmp(param_3,"ignore_probe_probability");
        if (iVar3 == 0) {
          dVar39 = strtod((char *)param_4,(char **)&local_a8);
          *(double *)(param_1 + 0x52) = dVar39;
          if (((*local_a8 == '\0') && (0.0 <= dVar39)) && (dVar39 <= 1.0)) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid value \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"ignore_auth_probability");
        if (iVar3 == 0) {
          dVar39 = strtod((char *)param_4,(char **)&local_a8);
          *(double *)(param_1 + 0x54) = dVar39;
          if (((*local_a8 == '\0') && (0.0 <= dVar39)) && (dVar39 <= 1.0)) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid value \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"ignore_assoc_probability");
        if (iVar3 == 0) {
          dVar39 = strtod((char *)param_4,(char **)&local_a8);
          *(double *)(param_1 + 0x56) = dVar39;
          if (((*local_a8 == '\0') && (0.0 <= dVar39)) && (dVar39 <= 1.0)) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid value \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"ignore_reassoc_probability");
        if (iVar3 == 0) {
          dVar39 = strtod((char *)param_4,(char **)&local_a8);
          *(double *)(param_1 + 0x58) = dVar39;
          if (((*local_a8 == '\0') && (0.0 <= dVar39)) && (dVar39 <= 1.0)) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid value \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"corrupt_gtk_rekey_mic_probability");
        if (iVar3 == 0) {
          dVar39 = strtod((char *)param_4,(char **)&local_a8);
          *(double *)(param_1 + 0x5a) = dVar39;
          if (((*local_a8 == '\0') && (0.0 <= dVar39)) && (dVar39 <= 1.0)) {
            return 0;
          }
          FUN_000337a0(5,"Line %d: Invalid value \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"ecsa_ie_only");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          param_1[0x5c] = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"bss_load_test");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(char *)(param_2 + 0x45c) = (char)iVar3;
          *(char *)(param_2 + 0x45d) = (char)((uint)iVar3 >> 8);
          pcVar4 = strchr((char *)param_4,0x3a);
          if (pcVar4 != (char *)0x0) {
            iVar3 = atoi(pcVar4 + 1);
            *(char *)(param_2 + 0x45e) = (char)iVar3;
            pcVar4 = strchr(pcVar4 + 1,0x3a);
            if (pcVar4 != (char *)0x0) {
              iVar3 = atoi(pcVar4 + 1);
              *(char *)(param_2 + 0x45f) = (char)iVar3;
              *(char *)(param_2 + 0x460) = (char)((uint)iVar3 >> 8);
              *(undefined1 *)(param_2 + 0x461) = 1;
              return 0;
            }
          }
          FUN_000337a0(5,"Line %d: Invalid bss_load_test",param_5);
          return 1;
        }
        iVar3 = strcmp(param_3,"radio_measurements");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          if (-1 < iVar3 << 0x1f) {
            return 0;
          }
LAB_0001d6a8:
          *(byte *)(param_2 + 0x4c4) = *(byte *)(param_2 + 0x4c4) | 2;
          return 0;
        }
        iVar3 = strcmp(param_3,"own_ie_override");
        if (iVar3 == 0) {
          sVar5 = strlen((char *)param_4);
          uVar8 = sVar5 >> 1;
          iVar3 = FUN_00033cfc(uVar8);
          if (iVar3 == 0) {
            return 1;
          }
          uVar6 = FUN_00033de6(iVar3,uVar8);
          iVar37 = FUN_00032c2a(param_4,uVar6,uVar8);
          if (iVar37 == 0) {
            FUN_00033dac(*(undefined4 *)(param_2 + 0x464));
            *(int *)(param_2 + 0x464) = iVar3;
            return 0;
          }
          FUN_00033dac(iVar3);
          FUN_000337a0(5,"Line %d: Invalid own_ie_override \'%s\'",param_5,param_4);
          return 1;
        }
        iVar3 = strcmp(param_3,"sae_reflection_attack");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x468) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"sae_commit_status");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x46c) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"sae_pk_omit");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x470) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"sae_pk_password_check_skip");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x474) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"sae_commit_override");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x478));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x478) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"rsne_override_eapol");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x47c));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x47c) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"rsnxe_override_eapol");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x480));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x480) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"rsne_override_ft");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x484));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x484) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"rsnxe_override_ft");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x488));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x488) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"gtk_rsc_override");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x48c));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x48c) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"igtk_rsc_override");
        if (iVar3 == 0) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x490));
          uVar6 = FUN_00033f3c(param_4);
          *(undefined4 *)(param_2 + 0x490) = uVar6;
          return 0;
        }
        iVar3 = strcmp(param_3,"no_beacon_rsnxe");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x494) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"skip_prune_assoc");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x498) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"ft_rsnxe_used");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x49c) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_eapol_m3");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4a0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_eapol_g1");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4a4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_saquery_req");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4a8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_saquery_resp");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4ac) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_ft_assoc");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4b0) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_fils_assoc");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4b4) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"oci_freq_override_wnm_sleep");
        if (iVar3 == 0) {
          iVar3 = atoi((char *)param_4);
          *(int *)(param_2 + 0x4b8) = iVar3;
          return 0;
        }
        iVar3 = strcmp(param_3,"sae_password");
        if (iVar3 != 0) {
          iVar3 = strcmp(param_3,"vendor_elements");
          if (iVar3 == 0) {
            iVar3 = FUN_00019864(param_5,param_3,param_2 + 0x434,param_4);
            return (uint)(iVar3 != 0);
          }
          iVar3 = strcmp(param_3,"assocresp_elements");
          if (iVar3 == 0) {
            iVar3 = FUN_00019864(param_5,param_3,param_2 + 0x438,param_4);
            return (uint)(iVar3 != 0);
          }
          iVar3 = strcmp(param_3,"sae_anti_clogging_threshold");
          if ((iVar3 == 0) || (iVar3 = strcmp(param_3,"anti_clogging_threshold"), iVar3 == 0)) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x43c) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"sae_sync");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x440) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"sae_groups");
          if (iVar3 == 0) {
            iVar3 = FUN_00019770(param_2 + 0x450,param_4);
            if (iVar3 == 0) {
              return 0;
            }
            FUN_000337a0(5,"Line %d: Invalid sae_groups value \'%s\'",param_5,param_4);
            return 1;
          }
          iVar3 = strcmp(param_3,"sae_require_mfp");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x444) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"sae_confirm_immediate");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x448) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"sae_pwe");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x44c) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"local_pwr_constraint");
          if (iVar3 == 0) {
            uVar8 = atoi((char *)param_4);
            if (uVar8 < 0x100) {
              param_1[0x20] = uVar8;
              return 0;
            }
            FUN_000337a0(5,"Line %d: Invalid local_pwr_constraint %d (expected 0..255)",param_5,
                         uVar8);
            return 1;
          }
          iVar3 = strcmp(param_3,"spectrum_mgmt_required");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            param_1[0x21] = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"wowlan_triggers");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x458));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x458) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"track_sta_max_num");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            param_1[0x1b] = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"track_sta_max_age");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            param_1[0x1c] = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"no_probe_resp_if_seen_on");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x4d4));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x4d4) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"no_auth_if_seen_on");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x4d8));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x4d8) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"lci");
          if (iVar3 == 0) {
            FUN_00033dac(param_1[0x5d]);
            iVar3 = FUN_00033f3c(param_4);
            param_1[0x5d] = iVar3;
            if (iVar3 == 0) {
              return 0;
            }
            if (*(int *)(iVar3 + 4) == 0) {
              FUN_00033dac();
              param_1[0x5d] = 0;
              return 0;
            }
            return 0;
          }
          iVar3 = strcmp(param_3,"civic");
          if (iVar3 == 0) {
            FUN_00033dac(param_1[0x5e]);
            iVar3 = FUN_00033f3c(param_4);
            param_1[0x5e] = iVar3;
            if (iVar3 == 0) {
              return 0;
            }
            if (*(int *)(iVar3 + 4) == 0) {
              FUN_00033dac();
              param_1[0x5e] = 0;
              return 0;
            }
            return 0;
          }
          iVar3 = strcmp(param_3,"rrm_neighbor_report");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            if (iVar3 == 0) {
              return 0;
            }
            goto LAB_0001d6a8;
          }
          iVar3 = strcmp(param_3,"rrm_beacon_report");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            if (iVar3 == 0) {
              return 0;
            }
            *(byte *)(param_2 + 0x4c4) = *(byte *)(param_2 + 0x4c4) | 0x70;
            return 0;
          }
          iVar3 = strcmp(param_3,"gas_address3");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x354) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"stationary_ap");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            param_1[0x5f] = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"ftm_responder");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x4e0) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"ftm_initiator");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x4e4) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"multicast_to_unicast");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x4e8) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"broadcast_deauth");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x4ec) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"notify_mgmt_frames");
          if (iVar3 == 0) {
            iVar3 = atoi((char *)param_4);
            *(int *)(param_2 + 0x4f0) = iVar3;
            return 0;
          }
          iVar3 = strcmp(param_3,"dpp_name");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x4f4));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x4f4) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"dpp_mud_url");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x4f8));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x4f8) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"dpp_connector");
          if (iVar3 == 0) {
            free(*(void **)(param_2 + 0x4fc));
            pcVar4 = strdup((char *)param_4);
            *(char **)(param_2 + 0x4fc) = pcVar4;
            return 0;
          }
          iVar3 = strcmp(param_3,"dpp_netaccesskey");
          if (iVar3 == 0) {
            iVar3 = FUN_00019864(param_5,param_3,param_2 + 0x500,param_4);
            return (uint)(iVar3 != 0);
          }
          iVar3 = strcmp(param_3,"dpp_netaccesskey_expiry");
          if (iVar3 == 0) {
            lVar9 = strtol((char *)param_4,(char **)0x0,0);
            *(long *)(param_2 + 0x504) = lVar9;
            return 0;
          }
          iVar3 = strcmp(param_3,"dpp_csign");
          if (iVar3 == 0) {
            iVar3 = FUN_00019864(param_5,param_3,param_2 + 0x508,param_4);
            return (uint)(iVar3 != 0);
          }
          iVar3 = strcmp(param_3,"dpp_controller");
          if (iVar3 != 0) {
            iVar3 = strcmp(param_3,"dpp_configurator_connectivity");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(int *)(param_2 + 0x510) = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"dpp_pfs");
            if (iVar3 == 0) {
              uVar8 = atoi((char *)param_4);
              if (uVar8 < 3) {
                *(uint *)(param_2 + 0x514) = uVar8;
                return 0;
              }
              FUN_000337a0(5,"Line %d: Invalid dpp_pfs value \'%s\'",param_5,param_4);
              return 0xffffffff;
            }
            iVar3 = strcmp(param_3,"coloc_intf_reporting");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(int *)(param_2 + 0x518) = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"multi_ap");
            if (iVar3 == 0) {
              uVar8 = atoi((char *)param_4);
              if (uVar8 < 4) {
                *(uint *)(param_2 + 0x520) = uVar8;
                return 0;
              }
              FUN_000337a0(5,"Line %d: Invalid multi_ap \'%s\'",param_5,param_3);
              return 0xffffffff;
            }
            iVar3 = strcmp(param_3,"rssi_reject_assoc_rssi");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              param_1[99] = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"rssi_reject_assoc_timeout");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              param_1[100] = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"rssi_ignore_probe_request");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              param_1[0x65] = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"pbss");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(int *)(param_2 + 0x4dc) = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"transition_disable");
            if (iVar3 == 0) {
              lVar9 = strtol((char *)param_4,(char **)0x0,0x10);
              *(char *)(param_2 + 0x51d) = (char)lVar9;
              return 0;
            }
            iVar3 = strcmp(param_3,"disable_11n");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(bool *)(param_2 + 0x2cc) = iVar3 != 0;
              return 0;
            }
            iVar3 = strcmp(param_3,"disable_11ac");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(bool *)(param_2 + 0x2cd) = iVar3 != 0;
              return 0;
            }
            iVar3 = strcmp(param_3,"disable_11ax");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(bool *)(param_2 + 0x2ce) = iVar3 != 0;
              return 0;
            }
            iVar3 = strcmp(param_3,"force_kdk_derivation");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(int *)(param_2 + 0x524) = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"pasn_corrupt_mic");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(int *)(param_2 + 0x528) = iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"pasn_groups");
            if (iVar3 == 0) {
              iVar3 = FUN_00019770(param_2 + 0x52c,param_4);
              if (iVar3 == 0) {
                return 0;
              }
              FUN_000337a0(5,"Line %d: Invalid pasn_groups value \'%s\'",param_5,param_4);
              return 1;
            }
            iVar3 = strcmp(param_3,"pasn_comeback_after");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(short *)(param_2 + 0x530) = (short)iVar3;
              return 0;
            }
            iVar3 = strcmp(param_3,"ext_capa_mask");
            if (iVar3 == 0) {
              iVar3 = FUN_000197e4(param_2 + 0x538,param_5,"ext_capa_mask",param_4);
              return (uint)(iVar3 != 0);
            }
            iVar3 = strcmp(param_3,"ext_capa");
            if (iVar3 == 0) {
              iVar3 = FUN_000197e4(param_2 + 0x547,param_5,"ext_capa",param_4);
              return (uint)(iVar3 != 0);
            }
            iVar3 = strcmp(param_3,"rnr");
            if (iVar3 == 0) {
              iVar3 = atoi((char *)param_4);
              *(char *)(param_2 + 0x556) = (char)iVar3;
              return 0;
            }
            FUN_000337a0(5,"Line %d: unknown configuration item \'%s\'",param_5,param_3);
            return 1;
          }
          puVar14 = (undefined4 *)FUN_000342d6(0x38);
          if (puVar14 == (undefined4 *)0x0) {
            return 1;
          }
          pcVar4 = (char *)FUN_000335c2(param_4,"ipaddr=");
          if (pcVar4 != (char *)0x0) {
            iVar3 = FUN_0003444c(pcVar4,puVar14 + 9);
            if (iVar3 != 0) goto LAB_0001dfd2;
            free(pcVar4);
            pcVar4 = (char *)FUN_000335c2(param_4,"pkhash=");
            if (pcVar4 != (char *)0x0) {
              sVar5 = strlen(pcVar4);
              if ((sVar5 == 0x40) && (iVar3 = FUN_00032c2a(pcVar4,puVar14 + 1,0x20), -1 < iVar3)) {
                free(pcVar4);
                *puVar14 = *(undefined4 *)(param_2 + 0x50c);
                *(undefined4 **)(param_2 + 0x50c) = puVar14;
                return 0;
              }
              goto LAB_0001dfd2;
            }
          }
          pcVar4 = (char *)0x0;
LAB_0001dfd2:
          free(pcVar4);
          free(puVar14);
          return 1;
        }
        puVar14 = (undefined4 *)FUN_000342d6(0x20);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0001da3e;
        puVar14[3] = 0xffffffff;
        *(undefined2 *)(puVar14 + 4) = 0xffff;
        pcVar4 = strstr((char *)param_4,"|mac=");
        if (pcVar4 == (char *)0x0) {
          pbVar13 = param_4;
LAB_0001d9fa:
          pcVar10 = strstr((char *)pbVar13,"|vlanid=");
          if (pcVar10 != (char *)0x0) {
            if (pcVar4 == (char *)0x0) {
              pcVar4 = pcVar10;
            }
            iVar3 = atoi(pcVar10 + 8);
            puVar14[5] = iVar3;
          }
          pcVar10 = strstr((char *)pbVar13,"|id=");
          if (pcVar10 == (char *)0x0) {
            if (pcVar4 != (char *)0x0) goto LAB_0001da6e;
            pcVar4 = strdup((char *)param_4);
            puVar14[1] = pcVar4;
            if (pcVar4 != (char *)0x0) goto LAB_0001da60;
          }
          else {
            if (pcVar4 == (char *)0x0) {
              pcVar4 = pcVar10;
            }
            pcVar10 = strdup(pcVar10 + 4);
            puVar14[2] = pcVar10;
            if (pcVar10 != (char *)0x0) {
LAB_0001da6e:
              sVar5 = (int)pcVar4 - (int)param_4;
              pvVar7 = malloc(sVar5 + 1);
              puVar14[1] = pvVar7;
              if (pvVar7 != (void *)0x0) {
                memcpy(pvVar7,param_4,sVar5);
                *(undefined1 *)(puVar14[1] + sVar5) = 0;
LAB_0001da60:
                *puVar14 = *(undefined4 *)(param_2 + 0x454);
                *(undefined4 **)(param_2 + 0x454) = puVar14;
                return 0;
              }
            }
          }
        }
        else {
          iVar3 = FUN_00032b4c(pcVar4 + 5,puVar14 + 3);
          if (-1 < iVar3) {
            pbVar13 = (byte *)(pcVar4 + 0x16);
            goto LAB_0001d9fa;
          }
        }
        FUN_00033614(puVar14[1]);
        free((void *)puVar14[2]);
        free(puVar14);
LAB_0001da3e:
        FUN_000337a0(5,"Line %d: Invalid sae_password",param_5);
        return 1;
      }
      iVar26 = iVar37 + 0x14;
      iVar3 = iVar37 + 0x10;
      iVar37 = iVar37 + 0xc;
      uVar6 = 0x715;
    }
    iVar3 = FUN_0001963c(iVar37,iVar3,param_4,uVar6,iVar26);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0001aa22:
  FUN_000337a0(5,"Line %d: invalid IP address \'%s\'",param_5,param_4);
  return 1;
LAB_0001c7e4:
  if ((pbVar35 == (byte *)0x0) || (*pbVar35 == 0)) {
    free(*(void **)(param_2 + 0x32c));
    *(byte **)(param_2 + 0x32c) = pbVar13;
    *(int *)(param_2 + 0x330) = iVar3;
    FUN_000337d8(1,"3GPP Cellular Network information",pbVar13);
    return 0;
  }
  pbVar16 = (byte *)strchr((char *)pbVar35,0x2c);
  if (pbVar16 == (byte *)0x0) goto LAB_0001c820;
  *pbVar16 = bVar2;
  pbVar17 = (byte *)strchr((char *)(pbVar16 + 1),0x3b);
  pbVar22 = pbVar17;
  if (pbVar17 != (byte *)0x0) {
    pbVar22 = pbVar17 + 1;
    *pbVar17 = bVar2;
  }
  sVar5 = strlen((char *)pbVar35);
  if ((sVar5 != 3) || (sVar5 = strlen((char *)(pbVar16 + 1)), 1 < sVar5 - 2)) goto LAB_0001c820;
  pbVar28[-3] = *pbVar35 - 0x30 | pbVar35[1] * '\x10';
  if (sVar5 != 2) {
    uVar8 = (uint)pbVar16[3];
  }
  else {
    uVar8 = 0xfffffff0;
  }
  bVar25 = (byte)uVar8;
  if (sVar5 != 2) {
    bVar25 = (byte)(((int)(uVar8 << 0x1c) >> 0x1c) << 4);
  }
  pbVar28[-2] = bVar25 | pbVar35[2] - 0x30;
  pbVar28[-1] = pbVar16[1] - 0x30 | pbVar16[2] * '\x10';
  pbVar35 = pbVar22;
  pbVar28 = pbVar28 + 3;
  goto LAB_0001c7e4;
}
