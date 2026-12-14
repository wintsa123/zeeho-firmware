// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 start_with、memset、ap_send_vcard_begin、CsrBtFflush、CsrBtFclose，使用字符串 "END:VCARD"，并访问全局量 LAB_0013b51a，根据条件分支处理。
// 名称：FUN_0013b4b8
// 地址：0x13b4b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013b4b8(void)

{
  bool bVar1;
  char *pcVar2;
  byte *__src;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  char local_44 [32];
  int local_24;

  iVar4 = pbapAppInstData;
  local_24 = __stack_chk_guard;
  iVar6 = *(int *)(pbapAppInstData + 0x48);
  if (iVar6 == 0) {
LAB_0013b51a:
    pcVar2 = (char *)start_with(&DAT_0047eea4,&DAT_00301168);
    if (pcVar2 == (char *)0x0) {
      __src = (byte *)start_with(&DAT_0047eea4,"N");
      if ((__src == (byte *)0x0) || (DAT_0046db04 != 1)) {
        pcVar2 = (char *)start_with(&DAT_0047eea4,&DAT_0030117c);
        if (pcVar2 == (char *)0x0) {
          iVar4 = start_with(&DAT_0047eea4,"END:VCARD");
          if (iVar4 == 0) {
            iVar4 = start_with(&DAT_0047eea4,"BEGIN:VCARD");
            if (iVar4 != 0) {
              DAT_0046db04 = 1;
              g_vcard_Index = g_vcard_Index + 1;
              memset(&DAT_0047db80,0,0x100);
              memset(&DAT_0047dc80,0,0x7e);
              memset(&DAT_0047efa8,0,0x7e);
              memset(&DAT_0047dd00,0,0x7e);
              *(undefined4 *)(pbapAppInstData + 0x48) = 0;
              pbap_last_type = 0;
              ap_send_vcard_begin();
              if (*(int *)(pbapAppInstData + 0x4c) != 0) {
                CsrBtFflush();
                CsrBtFclose(*(undefined4 *)(pbapAppInstData + 0x4c));
                iVar4 = pbapAppInstData;
                pcVar2 = (char *)(pbapAppInstData + 0x50);
                *(undefined4 *)(pbapAppInstData + 0x4c) = 0;
                if ((((*pcVar2 != '\0') &&
                     (iVar4 = chmod((char *)(iVar4 + 0x50),0x1b6), iVar4 == -1)) &&
                    (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
                   (iVar4 = get_log_level(), 0 < iVar4)) {
                  __android_log_print(6,&DAT_002fd634,"chmod fail");
                }
              }
              if (local_24 == __stack_chk_guard) {
                memset((void *)(pbapAppInstData + 0x50),0,0xff);
                return;
              }
              goto LAB_0013b8ac;
            }
            iVar4 = start_with(&DAT_0047eea4,"VERSION:3.0");
            if (iVar4 == 0) {
              pcVar2 = (char *)start_with(&DAT_0047eea4,"PHOTO");
              if (pcVar2 == (char *)0x0) {
                if ((2 < *(uint *)(pbapAppInstData + 0x3c)) &&
                   (pcVar2 = (char *)start_with(&DAT_0047eea4,"X-IRMC-CALL-DATETIME"),
                   pcVar2 != (char *)0x0)) {
                  if (*pcVar2 == ':') {
                    pcVar2 = pcVar2 + 1;
                  }
                  memset(&DAT_0047dd00,0,0x7e);
                  pcVar5 = (char *)FUN_0013a9b4(pcVar2);
                  strncpy(&DAT_0047dd00,pcVar5,0x7d);
                  for (iVar4 = 0; (&DAT_0047dd00)[iVar4] != 0; iVar4 = iVar4 + 1) {
                    if (((&DAT_0047dd00)[iVar4] & 0xdfU) == 0x5a) {
                      (&DAT_0047dd00)[iVar4] = 0;
                      break;
                    }
                  }
                  iVar4 = pbapAppInstData;
                  if (3 < *(int *)(pbapAppInstData + 0x3c) - 3U) goto LAB_0013b67c;
                  pcVar5 = strstr(pcVar2,(char *)FUN_0030e278);
                  if ((pcVar5 == (char *)0x0) &&
                     (pcVar5 = strstr(pcVar2,"MISSED"), pcVar5 == (char *)0x0)) {
                    strstr(pcVar2,"RECEIVED");
                  }
                  ap_send_calllog_by_type(iVar4 + 8);
                  *(int *)(pbapAppInstData + 0x44) = *(int *)(pbapAppInstData + 0x44) + 1;
                }
              }
              else {
                pcVar5 = strchr(pcVar2,0x3a);
                if (pcVar5 != (char *)0x0) {
                  pcVar5 = pcVar5 + 1;
                  *(undefined4 *)(pbapAppInstData + 0x48) = 1;
                  goto LAB_0013b696;
                }
                iVar4 = ap_is_log_enable();
                if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
                  __android_log_print(6,&DAT_002fd634,"PHOTO err");
                }
              }
            }
            else {
              DAT_0047efa4 = '\x01';
            }
          }
          else {
            DAT_0046db04 = 1;
            if (DAT_0047dc80 == '\0') {
              if (DAT_0047efa4 == '\0') {
                pcVar2 = strstr(&DAT_0047db80,"QUOTED");
                bVar7 = pcVar2 != (char *)0x0;
                bVar1 = !bVar7;
              }
              else {
                bVar1 = true;
                bVar7 = false;
              }
              uVar3 = FUN_0013ad7c(bVar1);
              FUN_0013b028(uVar3,bVar7);
            }
            if ((DAT_0047efa8 == '\0') ||
               ((2 < *(uint *)(pbapAppInstData + 0x3c) && (DAT_0047dd00 == '\0')))) {
              send_number(&DAT_0047efa8);
            }
            if (*(int *)(pbapAppInstData + 0x4c) != 0) {
              CsrBtFflush();
              CsrBtFclose(*(undefined4 *)(pbapAppInstData + 0x4c));
              iVar4 = pbapAppInstData;
              pcVar2 = (char *)(pbapAppInstData + 0x50);
              *(undefined4 *)(pbapAppInstData + 0x4c) = 0;
              if ((((*pcVar2 != '\0') && (iVar4 = chmod((char *)(iVar4 + 0x50),0x1b6), iVar4 == -1))
                  && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
                 (iVar4 = get_log_level(), 0 < iVar4)) {
                __android_log_print(6,&DAT_002fd634,"chmod fail");
              }
            }
            ap_send_vcard_end();
          }
        }
        else {
          bVar7 = false;
          if (*pcVar2 == ':') {
            pcVar2 = pcVar2 + 1;
          }
          bVar1 = true;
          if (DAT_0047efa4 == '\0') {
            pcVar5 = strstr(&DAT_0047db80,"QUOTED");
            bVar7 = pcVar5 != (char *)0x0;
            bVar1 = !bVar7;
          }
          uVar3 = FUN_0013ad7c(bVar1);
          FUN_0013b028(uVar3,bVar7);
          memset(&DAT_0047efa8,0,0x7e);
          pcVar2 = (char *)FUN_0013a9b4(pcVar2);
          strncpy(&DAT_0047efa8,pcVar2,0x7d);
          pcVar2 = strchr(&DAT_0047eea4,0x3b);
          if ((pcVar2 == (char *)0x0) ||
             (pcVar5 = strchr(&DAT_0047eea4,0x3a), pcVar5 == (char *)0x0)) {
LAB_0013b6f0:
            uVar3 = 0;
          }
          else {
            __n = (int)pcVar5 - (int)pcVar2;
            if (0x20 < __n) {
              __n = 0x1f;
            }
            local_44[0] = '\0';
            local_44[1] = '\0';
            local_44[2] = '\0';
            local_44[3] = '\0';
            local_44[4] = '\0';
            local_44[5] = '\0';
            local_44[6] = '\0';
            local_44[7] = '\0';
            local_44[8] = '\0';
            local_44[9] = '\0';
            local_44[10] = '\0';
            local_44[0xb] = '\0';
            local_44[0xc] = '\0';
            local_44[0xd] = '\0';
            local_44[0xe] = '\0';
            local_44[0xf] = '\0';
            local_44[0x10] = '\0';
            local_44[0x11] = '\0';
            local_44[0x12] = '\0';
            local_44[0x13] = '\0';
            local_44[0x14] = '\0';
            local_44[0x15] = '\0';
            local_44[0x16] = '\0';
            local_44[0x17] = '\0';
            local_44[0x18] = '\0';
            local_44[0x19] = '\0';
            local_44[0x1a] = '\0';
            local_44[0x1b] = '\0';
            local_44[0x1c] = '\0';
            local_44[0x1d] = '\0';
            local_44[0x1e] = '\0';
            local_44[0x1f] = '\0';
            memcpy(local_44,pcVar2,__n);
            iVar4 = stristr(local_44,0x30e1dc);
            if ((iVar4 == 0) && (iVar4 = strcasecmp(local_44,(char *)0x30e1e4), iVar4 != 0)) {
              iVar4 = stristr(local_44,&DAT_0030e1ec);
              if ((iVar4 == 0) && (iVar4 = strcasecmp(local_44,&DAT_0030e1f4), iVar4 != 0)) {
                iVar4 = stristr(local_44,&DAT_0030e1fc);
                if ((iVar4 == 0) && (iVar4 = strcasecmp(local_44,&DAT_0030e204), iVar4 != 0)) {
                  iVar4 = stristr(local_44,&DAT_0030e20c);
                  if ((iVar4 == 0) && (iVar4 = strcasecmp(local_44,&DAT_0030e210), iVar4 != 0)) {
                    iVar4 = stristr(local_44,&DAT_0030114c);
                    uVar3 = 5;
                    if (iVar4 == 0) {
                      iVar4 = ap_is_log_enable();
                      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_0013b6f0;
                      __android_log_print(4,&DAT_002fd634,"unkown  type:%s",local_44);
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 4;
                  }
                }
                else {
                  uVar3 = 3;
                }
              }
              else {
                uVar3 = 2;
              }
            }
            else {
              uVar3 = 1;
            }
          }
          pbap_last_type = uVar3;
          if ((*(uint *)(pbapAppInstData + 0x3c) < 3) && (DAT_0047efa8 != '\0')) {
LAB_0013b67c:
            send_number(&DAT_0047efa8);
          }
        }
      }
      else if (*__src - 0x3a < 2) {
        strncpy(&DAT_0047db80,(char *)__src,0xff);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x30e1cc);
        }
      }
    }
    else {
      strncpy(&DAT_0047db80,pcVar2,0xff);
      DAT_0046db04 = 0;
    }
  }
  else {
    pcVar5 = &DAT_0047eea4;
    pcVar2 = strchr(&DAT_0047eea4,0x3a);
    if (pcVar2 != (char *)0x0) {
      *(undefined4 *)(iVar4 + 0x48) = 0;
      ap_send_photo(iVar4 + 8,0,"");
      FUN_0013aa00(*(undefined4 *)(pbapAppInstData + 0x48),"");
      goto LAB_0013b51a;
    }
    *(int *)(iVar4 + 0x48) = iVar6 + 1;
LAB_0013b696:
    validate_base64(pcVar5);
    ap_send_photo(pbapAppInstData + 8,*(undefined4 *)(pbapAppInstData + 0x48),pcVar5);
    FUN_0013aa00(*(undefined4 *)(pbapAppInstData + 0x48),pcVar5);
  }
  if (local_24 == __stack_chk_guard) {
    return;
  }
LAB_0013b8ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
