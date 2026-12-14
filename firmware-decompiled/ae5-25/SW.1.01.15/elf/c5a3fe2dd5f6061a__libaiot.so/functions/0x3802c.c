// 功能：实现 adapter_network_establish：处理相关业务逻辑；调用 core_log2、server、core_log、mbedtls_ssl_conf_max_frag_len、mbedtls_ssl_config_defaults，使用字符串 "establish mbedtls connection with server(host…"，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：adapter_network_establish
// 地址：0x3802c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint adapter_network_establish(undefined4 *param_1)

{
  byte bVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 extraout_r2;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *__s;
  undefined4 *puVar14;
  char *__s_00;
  undefined8 uVar15;
  uint auStack_1c [2];

  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff0ff;
  }
  uVar15 = (**(code **)(DAT_000559d4 + 0x18))(*param_1);
  uVar8 = (uint)uVar15;
  if ((int)uVar8 < 0) {
    return uVar8;
  }
  if ((int *)param_1[2] == (int *)0x0) {
    return uVar8;
  }
  if (*(int *)param_1[2] == 0) {
    return uVar8;
  }
  auStack_1c[0] = 0;
  core_log2(DAT_000559d4,0xfffff000,
            "establish mbedtls connection with server(host=\'%s\', port=[%d])\r\n",param_1[3],
            param_1 + 8,(int)((ulonglong)uVar15 >> 0x20),extraout_r2);
  uVar8 = *(uint *)(param_1[2] + 4);
  if (uVar8 == 0) {
    core_log(DAT_000559d4,0xfffff000,"invalid max_tls_fragment parameter\r\n");
    return 0xfffff0e9;
  }
  puVar11 = param_1 + 0x40;
  if (uVar8 < 0x201) {
    uVar4 = 1;
  }
  else if (uVar8 < 0x401) {
    uVar4 = 2;
  }
  else if (uVar8 < 0x801) {
    uVar4 = 3;
  }
  else if (uVar8 < 0x1001) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  auStack_1c[0] = mbedtls_ssl_conf_max_frag_len(puVar11,uVar4);
  if ((int)auStack_1c[0] < 0) {
    pcVar5 = "mbedtls_ssl_conf_max_frag_len error, res: %x\r\n";
  }
  else {
    if (param_1[1] == 0) {
      auStack_1c[0] = mbedtls_ssl_config_defaults(puVar11,0,0);
      if ((int)auStack_1c[0] < 0) {
        pcVar5 = "mbedtls_ssl_config_defaults error, res: %x\r\n";
        goto LAB_00037c90;
      }
    }
    else if (param_1[1] == 2) {
      return 0xffffffff;
    }
    mbedtls_ssl_conf_max_version(puVar11,3);
    mbedtls_ssl_conf_min_version(puVar11,3);
    mbedtls_ssl_conf_rng(puVar11,&LAB_00037788_1,0);
    mbedtls_ssl_conf_dbg(puVar11,&LAB_00037bb8_1,stdout);
    piVar9 = (int *)param_1[2];
    if (*piVar9 == 1) {
      if ((piVar9[3] == 0) && (piVar9[4] == 0)) {
        core_log(DAT_000559d4,0xfffff000,"invalid x509 server cert\r\n");
        return 0xfffff0e8;
      }
      puVar12 = param_1 + 0x69;
      mbedtls_x509_crt_init(puVar12);
      auStack_1c[0] =
           mbedtls_x509_crt_parse
                     (puVar12,*(undefined4 *)(param_1[2] + 0xc),*(int *)(param_1[2] + 0x10) + 1);
      if ((int)auStack_1c[0] < 0) {
        core_log1(DAT_000559d4,0xfffff000,"mbedtls_x509_crt_parse server cert error, res: %x\r\n",
                  auStack_1c);
        return 0xfffff0e8;
      }
      iVar10 = param_1[2];
      if ((((*(int *)(iVar10 + 0x14) != 0) && (*(int *)(iVar10 + 0x18) != 0)) &&
          (*(int *)(iVar10 + 0x1c) != 0)) && (*(int *)(iVar10 + 0x20) != 0)) {
        puVar13 = param_1 + 0xb7;
        puVar14 = param_1 + 0x105;
        mbedtls_x509_crt_init(puVar13);
        mbedtls_pk_init(puVar14);
        auStack_1c[0] =
             mbedtls_x509_crt_parse
                       (puVar13,*(undefined4 *)(param_1[2] + 0x14),*(int *)(param_1[2] + 0x18) + 1);
        if ((int)auStack_1c[0] < 0) {
          pcVar5 = "mbedtls_x509_crt_parse client cert error, res: %x\r\n";
LAB_00037dbe:
          core_log1(DAT_000559d4,0xfffff000,pcVar5,auStack_1c);
          return 0xfffff0e7;
        }
        auStack_1c[0] =
             mbedtls_pk_parse_key
                       (puVar14,*(undefined4 *)(param_1[2] + 0x1c),*(int *)(param_1[2] + 0x20) + 1,0
                        ,0);
        if ((int)auStack_1c[0] < 0) {
          core_log1(DAT_000559d4,0xfffff000,"mbedtls_pk_parse_key client pk error, res: %x\r\n",
                    auStack_1c);
          return 0xfffff0e6;
        }
        auStack_1c[0] = mbedtls_ssl_conf_own_cert(puVar11,puVar13,puVar14);
        if ((int)auStack_1c[0] < 0) {
          pcVar5 = "mbedtls_ssl_conf_own_cert error, res: %x\r\n";
          goto LAB_00037dbe;
        }
      }
      mbedtls_ssl_conf_ca_chain(puVar11,puVar12,0);
    }
    else {
      if (*piVar9 != 2) {
        core_log(DAT_000559d4,0xfffff000,"unsupported security option\r\n");
        return 0xfffff0ea;
      }
      pcVar5 = (char *)param_1[0xb];
      sVar3 = strlen(pcVar5);
      __s_00 = (char *)param_1[10];
      sVar2 = strlen(__s_00);
      auStack_1c[0] = mbedtls_ssl_conf_psk(puVar11,pcVar5,sVar3,__s_00,sVar2);
      if ((int)auStack_1c[0] < 0) {
        core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_conf_psk error, res: %x\r\n",auStack_1c);
        return 0xfffff0de;
      }
      mbedtls_ssl_conf_ciphersuites(puVar11,&DAT_0004169c);
    }
    puVar12 = param_1 + 0xd;
    auStack_1c[0] = mbedtls_ssl_setup(puVar12,puVar11);
    if ((int)auStack_1c[0] < 0) {
      pcVar5 = "mbedtls_ssl_setup error, res: %x\r\n";
    }
    else {
      __s = (byte *)param_1[3];
      sVar3 = strlen((char *)__s);
      if (sVar3 < 0x10) {
        pbVar6 = __s;
        do {
          if (__s + sVar3 == pbVar6) goto LAB_00037f40;
          pbVar7 = pbVar6 + 1;
          bVar1 = *pbVar6;
          pbVar6 = pbVar7;
        } while ((bVar1 == 0x2e) || (bVar1 - 0x30 < 10));
      }
      auStack_1c[0] = mbedtls_ssl_set_hostname(puVar12,__s);
      if ((int)auStack_1c[0] < 0) {
        pcVar5 = "mbedtls_ssl_set_hostname error, res: %x\r\n";
      }
      else {
LAB_00037f40:
        mbedtls_ssl_set_bio(puVar12,*param_1,&LAB_000377a0_1,&LAB_000377bc_1,&LAB_000377e0_1);
        mbedtls_ssl_conf_read_timeout(puVar11,param_1[9]);
        while (auStack_1c[0] = mbedtls_ssl_handshake(puVar12), auStack_1c[0] != 0) {
          if ((auStack_1c[0] & 0xffffff7f) != 0xffff9700) {
            core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_handshake error, res: %x\r\n",auStack_1c)
            ;
            if (auStack_1c[0] == 0xffff8e00) {
              return 0xfffff0e3;
            }
            return 0xfffff0dd;
          }
        }
        auStack_1c[0] = mbedtls_ssl_get_verify_result(puVar12);
        if (-1 < (int)auStack_1c[0]) {
          core_log2(DAT_000559d4,0xfffff000,
                    "success to establish mbedtls connection, (cost %d bytes in total, max used %d bytes)\r\n"
                    ,&DAT_000559d8,&DAT_000559dc);
          return 0;
        }
        pcVar5 = "mbedtls_ssl_get_verify_result error, res: %x\r\n";
      }
    }
  }
LAB_00037c90:
  core_log1(DAT_000559d4,0xfffff000,pcVar5,auStack_1c);
  return auStack_1c[0];
}
