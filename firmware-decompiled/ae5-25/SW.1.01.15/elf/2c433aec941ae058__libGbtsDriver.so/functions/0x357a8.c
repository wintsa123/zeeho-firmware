// 功能：实现 download_patch_rtl：处理相关业务逻辑；调用 driver_get_log_level、driver_get_module、fprintf、driver_get_pcm_type、driver_CsrPmemAlloc，使用字符串 "[GOC-E] download_patch_rtl:%x%s"，并访问全局量 DAT_00145bb4，根据条件分支处理。
// 名称：download_patch_rtl
// 地址：0x357a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void download_patch_rtl(void)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint *param2;
  short *psVar8;
  void *pvVar9;
  undefined1 *puVar10;
  char acStack_34 [21];
  char local_1f;
  char local_1b;

  iVar2 = driver_get_log_level();
  pFVar1 = stderr;
  if (0 < iVar2) {
    uVar3 = driver_get_module();
    fprintf(pFVar1,"[GOC-E] download_patch_rtl:%x%s",uVar3,"\n");
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] get pcm from ap%s","\n");
  }
  driver_get_pcm_type(acStack_34 + 0x14);
  iVar2 = driver_get_module();
  if (iVar2 == 0x8204) {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] download for 8723b%s","\n");
    }
    DAT_00145bb4 = 0xb598;
    DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_00145bb0,&DAT_00036999,DAT_00145bb4);
    DAT_00145bac = 0x3b;
    DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_00145ba8,&DAT_00041f31,DAT_00145bac);
  }
  else {
    iVar2 = driver_get_module();
    if (iVar2 == 0x8202) {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] download for 8703b%s","\n");
      }
      DAT_00145bb4 = 0x5fa4;
      DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_00145bb0,&rtl8703b_fw_start,DAT_00145bb4);
      DAT_00145bac = 0x3b;
      DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_00145ba8,&rtl8703b_config_start,DAT_00145bac);
    }
    else {
      iVar2 = driver_get_module();
      if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] download for 8761%s","\n");
        }
        DAT_00145bb4 = 0x6dd0;
        DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00145bb0,&DAT_00047f4b,DAT_00145bb4);
        DAT_00145bac = 0x26;
        DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00145ba8,&DAT_0004ed1b,DAT_00145bac);
      }
      else {
        iVar2 = driver_get_module();
        if (iVar2 == 0x8201) {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] download for 8723ds%s","\n");
          }
          DAT_00145bb4 = 0x9ed4;
          DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_00145bb0,&DAT_0004ed41,DAT_00145bb4);
          DAT_00145bac = 0x27;
          DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_00145ba8,&DAT_00058c15,DAT_00145bac);
        }
        else {
          iVar2 = driver_get_module();
          if (iVar2 == 0x8205) {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] download for 8821cs%s","\n");
            }
            if (acStack_34[0x14] == '\0') {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] pcm patch%s","\n");
              }
              DAT_00145bb4 = 0xd2bc;
              DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00145bb0,&rtl8821cs_fw_oob_start,DAT_00145bb4);
              DAT_00145bac = 0x30;
              DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00145ba8,&rtl8821cs_pcm_config_start,DAT_00145bac);
            }
            else {
              DAT_00145bb4 = 0xb000;
              DAT_00145bb0 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00145bb0,&rtl8821cs_fw_start,DAT_00145bb4);
              DAT_00145bac = 0x3c;
              DAT_00145ba8 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00145ba8,&rtl8821cs_config_start,DAT_00145bac);
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] ------------------------------%s","\n");
            }
            iVar2 = driver_get_log_level();
            pFVar1 = stderr;
            if (0 < iVar2) {
              iVar2 = driver_get_module();
              fprintf(pFVar1,"[GOC-E] error unkown module:%d for h5%s",iVar2,"\n");
            }
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] ------------------------------%s","\n");
            }
          }
        }
      }
    }
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] fw_len:%ld config_len:%ld%s",DAT_00145bb4,DAT_00145bac,"\n");
  }
  pvVar9 = DAT_00145ba8;
  iVar2 = memcmp(DAT_00145ba8,&CONFIG_SIGNATURE,4);
  if (iVar2 != 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] config error,signature error%s","\n");
    }
    driver_CsrPmemFree(DAT_00145ba8);
    DAT_00145ba8 = (void *)0x0;
    DAT_00145bac = 0;
    goto LAB_000360f4;
  }
  uVar3 = 0;
  pvVar7 = pvVar9;
  while (uVar3 < *(ushort *)((int)pvVar9 + 4)) {
    if (*(short *)((int)pvVar7 + 6) == 0xc) {
      param2 = (uint *)((int)pvVar7 + 9);
      goto LAB_00035bae;
    }
    uVar3 = uVar3 + *(byte *)((int)pvVar7 + 8) + 3 & 0xffff;
    pvVar7 = (void *)((int)pvVar9 + uVar3);
  }
  param2 = (uint *)0x0;
LAB_00035bae:
  if (param2 == (uint *)0x0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] error:cannot find uart_config%s","\n");
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] uart_config:%p config:%p%s",param2,DAT_00145ba8,"\n");
    }
    *(byte *)(param2 + 3) = (byte)param2[3] & 0xfb;
    pcVar4 = (code *)driver_get_baudrate();
    if (pcVar4 == FUN_000f423e + 2) {
      uVar3 = 0x5004;
    }
    else if (FUN_000f423e + 2 < pcVar4) {
      if (pcVar4 == (code *)0x2dc6c0) {
        uVar3 = 0x8001;
      }
      else if (pcVar4 < (code *)0x2dc6c1) {
        if (pcVar4 == (code *)0x16e360) {
          uVar3 = 0x8002;
        }
        else {
          if (pcVar4 != (code *)0x1e8480) goto LAB_00035cbe;
          uVar3 = 0x5002;
        }
      }
      else if (pcVar4 == (code *)0x319750) {
        uVar3 = 0x7001;
      }
      else {
        if (pcVar4 != (code *)0x3d0900) goto LAB_00035cbe;
        uVar3 = 0x5001;
      }
    }
    else if (pcVar4 == (code *)&DAT_00070800) {
      uVar3 = 0x252c005;
    }
    else if (&DAT_00070800 < pcVar4) {
      if (pcVar4 == (code *)&DAT_0007a120) {
        uVar3 = 0x5008;
      }
      else {
        if (pcVar4 != (code *)&DAT_000e1000) goto LAB_00035cbe;
        uVar3 = 0x6004;
      }
    }
    else if (pcVar4 == (code *)0x1c200) {
      uVar3 = 0x252c014;
    }
    else if (pcVar4 == (code *)&DAT_00038400) {
      uVar3 = 0x6010;
    }
    else {
LAB_00035cbe:
      uVar3 = 0;
    }
    *param2 = uVar3;
    *(byte *)(param2 + 3) = (byte)param2[3] & 0xfc;
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] protocol_h5:%d%s",(byte)param2[2] & 1,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      uVar3 = *param2;
      if (uVar3 == 0x6010) {
        pcVar4 = (code *)&DAT_00038400;
      }
      else if (uVar3 < 0x6011) {
        if (uVar3 == 0x5004) {
          pcVar4 = FUN_000f423e + 2;
        }
        else if (uVar3 < 0x5005) {
          if (uVar3 == 0x5001) {
            pcVar4 = (code *)0x3d0900;
          }
          else if (uVar3 == 0x5002) {
            pcVar4 = (code *)0x1e8480;
          }
          else {
LAB_00035dd0:
            pcVar4 = (code *)0x0;
          }
        }
        else if (uVar3 == 0x5008) {
          pcVar4 = (code *)&DAT_0007a120;
        }
        else {
          if (uVar3 != 0x6004) goto LAB_00035dd0;
          pcVar4 = (code *)&DAT_000e1000;
        }
      }
      else if (uVar3 == 0x8002) {
        pcVar4 = (code *)0x16e360;
      }
      else if (uVar3 < 0x8003) {
        if (uVar3 == 0x7001) {
          pcVar4 = (code *)0x319750;
        }
        else {
          if (uVar3 != 0x8001) goto LAB_00035dd0;
          pcVar4 = (code *)0x2dc6c0;
        }
      }
      else if (uVar3 == 0x252c005) {
        pcVar4 = (code *)&DAT_00070800;
      }
      else {
        if (uVar3 != 0x252c014) goto LAB_00035dd0;
        pcVar4 = (code *)0x1c200;
      }
      fprintf(stdout,"[GOC-D] baudrate:0x%x=%d%s",uVar3,(int)pcVar4,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] flow_control:%d%s",((byte)param2[3] & 7) >> 2,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] parity_enabled:%d%s",(byte)param2[3] & 1,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] parity_even:%d%s",((byte)param2[3] & 3) >> 1,"\n");
    }
  }
  uVar3 = 0;
  pvVar9 = DAT_00145ba8;
  while (uVar3 < *(ushort *)((int)DAT_00145ba8 + 4)) {
    if (*(short *)((int)pvVar9 + 6) == 0xf4) {
      iVar2 = (int)pvVar9 + 9;
      goto LAB_00035ea2;
    }
    uVar3 = uVar3 + *(byte *)((int)pvVar9 + 8) + 3 & 0xffff;
    pvVar9 = (void *)((int)DAT_00145ba8 + uVar3);
  }
  iVar2 = 0;
LAB_00035ea2:
  if ((iVar2 == 0) || (acStack_34[0x14] != '\0')) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] not find pcm if setting%s","\n");
    }
  }
  else {
    if (local_1f == '\x01') {
      *(undefined1 *)(iVar2 + 3) = 0x90;
      iVar5 = driver_get_log_level();
      if (1 < iVar5) {
        fprintf(stdout,"[GOC-D] pcm 256k%s","\n");
      }
    }
    else if (local_1f == '\x02') {
      *(undefined1 *)(iVar2 + 3) = 0xa0;
      iVar5 = driver_get_log_level();
      if (1 < iVar5) {
        fprintf(stdout,"[GOC-D] pcm 512k%s","\n");
      }
    }
    else if (local_1f == '\x03') {
      *(undefined1 *)(iVar2 + 3) = 0xb0;
      iVar5 = driver_get_log_level();
      if (1 < iVar5) {
        fprintf(stdout,"[GOC-D] pcm 1024k%s","\n");
      }
    }
    if (local_1b == '\0') {
      *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) | 0x10;
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] pcm fs 8k%s","\n");
      }
    }
    else if (local_1b == '\x01') {
      *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) & 0xef;
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] pcm fs 16k%s","\n");
      }
    }
  }
  iVar2 = driver_get_module();
  if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
    pvVar7 = DAT_00145ba8;
    uVar3 = 0;
    pvVar9 = DAT_00145ba8;
    while (psVar8 = (short *)((int)pvVar9 + 6), uVar3 < *(ushort *)((int)pvVar7 + 4)) {
      iVar2 = driver_get_module();
      if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
        if (*psVar8 == 0x30) {
          puVar10 = (undefined1 *)((int)pvVar9 + 9);
          goto LAB_0003600c;
        }
      }
      else {
        iVar2 = driver_get_module();
        if (iVar2 == 0x8205) {
          if (*psVar8 == 0x44) {
            puVar10 = (undefined1 *)((int)pvVar9 + 9);
            goto LAB_0003600c;
          }
        }
        else if (*psVar8 == 0x3c) {
          puVar10 = (undefined1 *)((int)pvVar9 + 9);
          goto LAB_0003600c;
        }
      }
      uVar3 = *(byte *)((int)pvVar9 + 8) + uVar3 + 3 & 0xffff;
      pvVar9 = (void *)((int)pvVar7 + uVar3);
    }
    puVar10 = (undefined1 *)0x0;
LAB_0003600c:
    if (puVar10 == (undefined1 *)0x0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] error:cannot find btaddr config%s","\n");
      }
    }
    else {
      acStack_34[0] = '\0';
      acStack_34[1] = '\0';
      acStack_34[2] = '\0';
      acStack_34[3] = '\0';
      acStack_34[4] = '\0';
      acStack_34[5] = '\0';
      acStack_34[6] = '\0';
      acStack_34[7] = '\0';
      acStack_34[8] = '\0';
      acStack_34[9] = '\0';
      acStack_34[10] = '\0';
      acStack_34[0xb] = '\0';
      acStack_34[0xc] = '\0';
      acStack_34[0xd] = '\0';
      acStack_34[0xe] = '\0';
      acStack_34[0xf] = '\0';
      acStack_34[0x10] = '\0';
      acStack_34[0x11] = '\0';
      acStack_34[0x12] = '\0';
      acStack_34[0x13] = '\0';
      iVar2 = get_enc_pwdtype();
      if (((((iVar2 == 0xb7) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) ||
           (iVar2 = get_enc_pwdtype(), iVar2 == 0xb4)) ||
          ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb5 || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1)))
          ) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xa0)) {
        puVar6 = (undefined4 *)get_server_addr();
        *puVar10 = *(undefined1 *)((int)puVar6 + 5);
        puVar10[1] = *(undefined1 *)(puVar6 + 1);
        puVar10[2] = *(undefined1 *)((int)puVar6 + 3);
        puVar10[3] = *(undefined1 *)((int)puVar6 + 2);
        puVar10[4] = *(undefined1 *)((int)puVar6 + 1);
        puVar10[5] = *(undefined1 *)puVar6;
        for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
          sprintf(acStack_34 + iVar2 * 2,"%02X",(uint)(byte)puVar10[iVar2]);
        }
      }
      else {
        puVar6 = (undefined4 *)pwd_513b_pwd5_get_addr();
        for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
          puVar10[iVar2] = *(undefined1 *)((int)puVar6 + (5 - iVar2));
          sprintf(acStack_34 + iVar2 * 2,"%02X");
        }
      }
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] addr_str:%s%s",acStack_34,"\n");
      }
      DAT_00145ba0 = *puVar6;
      DAT_00145ba4 = *(undefined2 *)(puVar6 + 1);
    }
  }
LAB_000360f4:
  pvVar9 = DAT_00145bb0;
  iVar2 = memcmp(DAT_00145bb0,"Realtechtrue",8);
  if (iVar2 == 0) {
    iVar2 = memcmp((void *)((DAT_00145bb4 - 4) + (int)pvVar9),&Extension_Section_SIGNATURE,4);
    if (iVar2 == 0) {
      DAT_00145bc8 = 1;
      iVar2 = driver_get_module();
      if (((iVar2 != 0x8206) && (iVar2 = driver_get_module(), iVar2 != 0x8205)) &&
         (iVar2 = driver_get_module(), iVar2 != 0x8207)) {
        Pwd_mcu_inter();
      }
      DAT_0013143c = 0xffffffff;
      send_next_cmd();
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] fw error,signature ext error%s","\n");
      }
      driver_CsrPmemFree(DAT_00145bb0);
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] fw error,signature error%s","\n");
    }
    driver_CsrPmemFree(DAT_00145bb0);
  }
  return;
}
