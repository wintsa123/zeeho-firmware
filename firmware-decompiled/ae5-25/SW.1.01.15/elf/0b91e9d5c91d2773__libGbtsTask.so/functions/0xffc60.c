// 功能：解析蓝牙 MAP 消息行，按 FN、N、TEL、FOLDER 和 LENGTH 等前缀定位字段，再从最后一个冒号后取值。
// 名称：handle_mce_line
// 地址：0xffc60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void handle_mce_line(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar7;
  char **__endptr;
  long lVar8;
  byte *pbVar9;
  byte bVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;

  iVar16 = __stack_chk_guard;
  pcVar17 = (char *)(param_1 + 8);
  piVar15 = &__stack_chk_guard;
  iVar4 = start_with(pcVar17,"BEGIN:MSG");
  if (iVar4 == 0) {
    iVar4 = start_with(pcVar17,&DAT_00301148);
    if (iVar4 == 0) {
      iVar4 = start_with(pcVar17,"BEGIN:BMSG");
      if (iVar4 != 0) {
        if (iVar16 == __stack_chk_guard) {
          map_parse_reset(param_1);
          return;
        }
        goto LAB_000fff02;
      }
      iVar4 = start_with(pcVar17,"END:BMSG");
      if (iVar4 == 0) {
        if (*(char *)(param_1 + 0x5d3) != '\0') {
          if (*(char *)(param_1 + 0x5d4) != '\0') {
            sVar5 = strlen((char *)(param_1 + 0x5d4));
            pcVar6 = (char *)(param_1 + 0x5d4) + sVar5;
            pcVar6[0] = '\n';
            pcVar6[1] = '\0';
          }
          if (iVar16 == __stack_chk_guard) {
            strcat((char *)(param_1 + 0x5d4),pcVar17);
            return;
          }
          goto LAB_000fff02;
        }
        pcVar6 = (char *)start_with(pcVar17,"FN");
        if (pcVar6 != (char *)0x0) {
          pbVar7 = (byte *)entry(pcVar6);
LAB_00100044:
          pcVar17 = strstr(pcVar6,"QUOTED");
          iVar4 = __stack_chk_guard;
          if (iVar16 == *piVar15) {
            if (pcVar17 == (char *)0x0) {
              if (*pbVar7 == 0x3a) {
                pbVar7 = pbVar7 + 1;
              }
              pbVar9 = (byte *)(param_1 + 0x418);
              do {
                bVar10 = *pbVar7;
                pbVar12 = pbVar9 + 1;
                *pbVar9 = bVar10;
                if (bVar10 == 0) break;
                pbVar7 = pbVar7 + 1;
                pbVar9 = pbVar12;
              } while (pbVar12 != (byte *)(param_1 + 0x448));
              *pbVar12 = 0;
            }
            else {
              iVar16 = 0;
              pcVar17 = (char *)(param_1 + 0x4cc);
              bVar3 = false;
              bVar10 = 0;
              uVar18 = 0;
LAB_000ea150:
              pbVar9 = pbVar7 + 1;
              bVar1 = *pbVar7;
              uVar13 = (uint)bVar1;
              if (uVar13 != 0) {
                pbVar7 = pbVar9;
                if ((uVar13 != 0xd && uVar13 != 10) && (uVar13 != 0x3b)) {
                  if (uVar13 != 0x3d) {
                    if (!bVar3) {
                      pcVar17[iVar16] = bVar1;
                      iVar16 = iVar16 + 1;
                      goto LAB_000ea150;
                    }
                    if (uVar13 - 0x41 < 6) {
                      uVar18 = (uVar13 - 0x37 | uVar18 << 4) & 0xff;
                    }
                    else {
                      uVar13 = uVar13 - 0x30 & 0xff;
                      if (9 < uVar13) goto LAB_000ea1a6;
                      uVar18 = uVar13 | (uVar18 & 0xf) << 4;
                    }
                    bVar10 = bVar10 + 1;
                    if (1 < bVar10) {
                      bVar10 = 0;
                      pcVar17[iVar16] = (char)uVar18;
                      bVar3 = false;
                      iVar16 = iVar16 + 1;
                      goto LAB_000ea150;
                    }
                  }
LAB_000ea1a6:
                  bVar3 = true;
                }
                goto LAB_000ea150;
              }
              pcVar17[iVar16] = bVar1;
              pcVar6 = (char *)(param_1 + 0x418);
              do {
                cVar2 = *pcVar17;
                pcVar11 = pcVar6 + 1;
                *pcVar6 = cVar2;
                if (cVar2 == '\0') break;
                pcVar6 = pcVar11;
                pcVar17 = pcVar17 + 1;
              } while (pcVar11 != (char *)(param_1 + 0x448));
              *pcVar11 = '\0';
            }
            if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_000fff02;
        }
        pcVar6 = (char *)start_with(pcVar17,"N");
        if (pcVar6 == (char *)0x0) {
          iVar4 = start_with(pcVar17,"FOLDER");
          if (iVar4 == 0) {
            iVar4 = start_with(pcVar17,"TEL");
            if (iVar4 == 0) {
              pcVar6 = (char *)start_with(pcVar17,"STATUS");
              if (pcVar6 == (char *)0x0) {
                pcVar6 = (char *)start_with(pcVar17,"TYPE");
                if (pcVar6 == (char *)0x0) {
                  pcVar6 = (char *)start_with(pcVar17,"ENCODING");
                  if (pcVar6 == (char *)0x0) {
                    __endptr = (char **)start_with(pcVar17,"CHARSET");
                    if (__endptr == (char **)0x0) {
                      iVar4 = start_with(pcVar17,"LENGTH");
                      if (iVar4 != 0) {
                        pcVar17 = entry((char *)iVar4);
                        lVar8 = strtol(pcVar17,__endptr,10);
                        *(char *)(param_1 + 0x5d1) = (char)lVar8;
                      }
                    }
                    else {
                      pcVar17 = strstr((char *)__endptr,"UTF-8");
                      if ((pcVar17 == (char *)0x0) &&
                         (pcVar17 = strstr((char *)__endptr,"NATIVE"), pcVar17 == (char *)0x0)) {
                        *(undefined4 *)(param_1 + 0x410) = 2;
                        iVar4 = ap_is_log_enable();
                        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
                          __android_log_print(6,&DAT_002fd634,"unkown charset:%s",__endptr);
                        }
                        *(undefined4 *)(param_1 + 0x410) = 0;
                      }
                      else {
                        *(undefined4 *)(param_1 + 0x410) = 1;
                      }
                    }
                  }
                  else {
                    pcVar17 = strstr(pcVar6,"8BIT");
                    if (pcVar17 == (char *)0x0) {
                      pcVar17 = strstr(pcVar6,"G-7BIT");
                      uVar14 = 2;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = strstr(pcVar6,"G-7BITEXT");
                        uVar14 = 3;
                        if (pcVar17 == (char *)0x0) {
                          pcVar17 = strstr(pcVar6,"G-UCS2");
                          uVar14 = 4;
                          if (pcVar17 == (char *)0x0) {
                            pcVar17 = strstr(pcVar6,"G-8BIT");
                            uVar14 = 5;
                            if (pcVar17 == (char *)0x0) {
                              pcVar17 = strstr(pcVar6,"C-8BIT");
                              uVar14 = 6;
                              if (pcVar17 == (char *)0x0) {
                                pcVar17 = strstr(pcVar6,"C-EPM");
                                uVar14 = 7;
                                if (pcVar17 == (char *)0x0) {
                                  pcVar17 = strstr(pcVar6,"C-7ASCII");
                                  uVar14 = 8;
                                  if (pcVar17 == (char *)0x0) {
                                    pcVar17 = strstr(pcVar6,"C-IA5");
                                    uVar14 = 9;
                                    if (pcVar17 == (char *)0x0) {
                                      pcVar17 = strstr(pcVar6,"C-UNICODE");
                                      uVar14 = 10;
                                      if (pcVar17 == (char *)0x0) {
                                        pcVar17 = strstr(pcVar6,"C-SJIS");
                                        uVar14 = 0xb;
                                        if (pcVar17 == (char *)0x0) {
                                          pcVar17 = strstr(pcVar6,"C-KOREAN");
                                          uVar14 = 0xc;
                                          if (pcVar17 == (char *)0x0) {
                                            pcVar17 = strstr(pcVar6,"C-LATINHEB");
                                            uVar14 = 0xd;
                                            if (pcVar17 == (char *)0x0) {
                                              pcVar17 = strstr(pcVar6,"C-LATIN");
                                              uVar14 = 0xe;
                                              if (pcVar17 == (char *)0x0) {
                                                *(undefined4 *)(param_1 + 0x40c) = 0;
                                                iVar4 = ap_is_log_enable();
                                                if ((iVar4 != 0) &&
                                                   (iVar4 = get_log_level(), 0 < iVar4)) {
                                                  if (iVar16 == __stack_chk_guard) {
                                                    pcVar17 = "unknown encoding:%s";
                                                    goto LAB_000dff8c;
                                                  }
                                                  goto LAB_000fff02;
                                                }
                                                goto LAB_000ffc92;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar14 = 1;
                    }
                    *(undefined4 *)(param_1 + 0x40c) = uVar14;
                  }
                }
                else {
                  pcVar17 = strstr(pcVar6,"SMS_GSM");
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = strstr(pcVar6,"EMAIL");
                    uVar14 = 4;
                    if (pcVar17 == (char *)0x0) {
                      pcVar17 = strstr(pcVar6,"MMS");
                      uVar14 = 8;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = strstr(pcVar6,"SMS_CDMA");
                        uVar14 = 2;
                        if (pcVar17 == (char *)0x0) {
                          *(undefined4 *)(param_1 + 0x414) = 0;
                          iVar4 = ap_is_log_enable();
                          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
                            if (iVar16 == __stack_chk_guard) {
                              pcVar17 = "unknown msg type:%s";
LAB_000dff8c:
                              __android_log_print(6,&DAT_002fd634,pcVar17,pcVar6);
                              return;
                            }
                            goto LAB_000fff02;
                          }
                          goto LAB_000ffc92;
                        }
                      }
                    }
                  }
                  else {
                    uVar14 = 1;
                  }
                  *(undefined4 *)(param_1 + 0x414) = uVar14;
                }
              }
              else {
                pcVar17 = strstr(pcVar6,"UNREAD");
                if (pcVar17 == (char *)0x0) {
                  *(undefined1 *)(param_1 + 0x9d4) = 1;
                }
                else {
                  *(undefined1 *)(param_1 + 0x9d4) = 0;
                }
              }
              goto LAB_000ffc92;
            }
            pcVar17 = entry((char *)iVar4);
            pcVar6 = (char *)(param_1 + 0x449);
            do {
              cVar2 = *pcVar17;
              pcVar11 = pcVar6 + 1;
              *pcVar6 = cVar2;
              if (cVar2 == '\0') break;
              pcVar17 = pcVar17 + 1;
              pcVar6 = pcVar11;
            } while (pcVar11 != (char *)(param_1 + 0x469));
          }
          else {
            pcVar17 = entry((char *)iVar4);
            pcVar6 = (char *)(param_1 + 0x46a);
            do {
              cVar2 = *pcVar17;
              pcVar11 = pcVar6 + 1;
              *pcVar6 = cVar2;
              if (cVar2 == '\0') break;
              pcVar17 = pcVar17 + 1;
              pcVar6 = pcVar11;
            } while (pcVar11 != (char *)(param_1 + 0x49a));
          }
          *pcVar11 = '\0';
        }
        else if (*(char *)(param_1 + 0x418) == '\0') {
          pbVar7 = (byte *)entry(pcVar6);
          goto LAB_00100044;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x5d3) = 0;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s","mce_send_msg");
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"handle:%s",param_1 + 0x55d);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"time:%s",param_1 + 0x57e);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          switch(*(undefined4 *)(param_1 + 0x414)) {
          case 0:
            pcVar17 = "NONE";
            break;
          case 1:
            pcVar17 = "SMS_GSM";
            break;
          case 2:
            pcVar17 = "SMS_CDMA";
            break;
          default:
            pcVar17 = "UNKNOWN";
            break;
          case 4:
            pcVar17 = "EMAIL";
            break;
          case 8:
            pcVar17 = "MMS";
          }
          __android_log_print(4,&DAT_002fd634,"type:%s",pcVar17);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          switch(*(undefined4 *)(param_1 + 0x40c)) {
          case 1:
            pcVar17 = "8BIT";
            break;
          case 2:
            pcVar17 = "G-7BIT";
            break;
          case 3:
            pcVar17 = "G-7BITEXT";
            break;
          case 4:
            pcVar17 = "G-UCS2";
            break;
          case 5:
            pcVar17 = "G-8BIT";
            break;
          case 6:
            pcVar17 = "C-8BIT";
            break;
          case 7:
            pcVar17 = "C-EPM";
            break;
          case 8:
            pcVar17 = "C-7ASCII";
            break;
          case 9:
            pcVar17 = "C-IA5";
            break;
          case 10:
            pcVar17 = "C-UNICODE";
            break;
          case 0xb:
            pcVar17 = "C-SJIS";
            break;
          case 0xc:
            pcVar17 = "C-KOREAN";
            break;
          case 0xd:
            pcVar17 = "C-LATINHEB";
            break;
          case 0xe:
            pcVar17 = "C-LATIN";
            break;
          default:
            pcVar17 = "UNKNOWN";
          }
          __android_log_print(4,&DAT_002fd634,"encoding:%s",pcVar17);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          if (*(int *)(param_1 + 0x410) == 0) {
            pcVar17 = "NATIVE";
          }
          else if (*(int *)(param_1 + 0x410) == 1) {
            pcVar17 = "UTF-8";
          }
          else {
            pcVar17 = "UNKNOWN";
          }
          __android_log_print(4,&DAT_002fd634,"charset:%s",pcVar17);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"msg_len:%d",*(undefined1 *)(param_1 + 0x5d1));
        }
        iVar4 = ap_is_log_enable();
        if (iVar4 != 0) {
          iVar4 = get_log_level();
          if (1 < iVar4) {
            __android_log_print(4,&DAT_002fd634,"name:%s",param_1 + 0x418);
          }
        }
        iVar4 = ap_is_log_enable();
        if (iVar4 != 0) {
          iVar4 = get_log_level();
          if (1 < iVar4) {
            __android_log_print(4,&DAT_002fd634,"number:%s",param_1 + 0x449);
          }
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"folder:%s",param_1 + 0x46a);
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"read:%d",*(undefined1 *)(param_1 + 0x9d4));
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"has_text:%d",*(undefined1 *)(param_1 + 0x5d0));
        }
        iVar4 = ap_is_log_enable();
        if (iVar4 != 0) {
          iVar4 = get_log_level();
          if (1 < iVar4) {
            __android_log_print(4,&DAT_002fd634,"content:%s",param_1 + 0x5d4);
          }
        }
        switch(*(undefined4 *)(param_1 + 0x414)) {
        case 0:
          pcVar17 = "NONE";
          break;
        case 1:
          pcVar17 = "SMS_GSM";
          break;
        case 2:
          pcVar17 = "SMS_CDMA";
          break;
        default:
          pcVar17 = "UNKNOWN";
          break;
        case 4:
          pcVar17 = "EMAIL";
          break;
        case 8:
          pcVar17 = "MMS";
        }
        ap_send_map_get_message_success
                  (param_1,param_1 + 0x418,param_1 + 0x449,param_1 + 0x5d4,"",pcVar17);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x5d3) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x5d3) = 1;
  }
LAB_000ffc92:
  if (iVar16 == *piVar15) {
    return;
  }
LAB_000fff02:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
