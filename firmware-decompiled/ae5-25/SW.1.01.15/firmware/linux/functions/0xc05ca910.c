// 功能：生成 usbfs devices 文本：按层级递归输出总线/设备/配置/接口/端点与字符串描述符信息到用户缓冲区。
// 名称：usb_device_dump
// 地址：0xc05ca910
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_device_dump(uint *param_1,uint *param_2,uint *param_3,uint *param_4,int *param_5,
                    int param_6,int param_7,int param_8,int param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  char *param0;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  uchar uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  char *param7;
  uchar param8;
  char *pcVar18;
  uint uVar19;
  int iVar20;
  undefined1 auStackY_110 [128];
  uint uStack_6c;
  int iStack_50;
  int *piStack_3c;
  char *pcStack_30;
  int iStack_2c;

  if ((*param_2 == 0) || ((int)(uint)(byte)DAT_c0825024 < param_7)) {
    return 0;
  }
  param0 = (char *)__get_free_pages(0x2400000,1);
  if (param0 == (char *)0x0) {
    return 0xfffffff4;
  }
  iVar10 = 0;
  if (((int *)param_5[0xc] != (int *)0x0) && (iVar10 = *(int *)param_5[0xc], iVar10 == -1)) {
    iVar10 = 0;
  }
  if ((uint)param_5[7] < 7) {
    pcVar5 = (&PTR_DAT_c06f1a9c)[param_5[7]];
  }
  else {
    pcVar5 = "??";
  }
  iVar10 = sprintf(param0,
                   "\nT:  Bus=%2.2d Lev=%2.2d Prnt=%2.2d Port=%2.2d Cnt=%2.2d Dev#=%3d Spd=%-4s MxCh=%2d\n"
                   ,*(int *)(param_6 + 4),param_7,iVar10,param_8,param_9,*param_5,pcVar5,
                   param_5[0x9b]);
  pcVar5 = param0 + iVar10;
  if (param_7 == 0) {
    iVar13 = *(int *)(param_6 + 0x3c);
    iVar10 = *(int *)(param_6 + 0x44);
    iVar11 = *(int *)(param_6 + 0x40);
    if (param_5[7] == 3 || 4 < (uint)param_5[7]) {
      iVar6 = 400;
      iVar16 = 800;
    }
    else {
      iVar6 = 0x1c2;
      iVar16 = 900;
    }
    iVar6 = __divsi3(iVar13 * 100 + iVar6,iVar16);
    iVar10 = sprintf(pcVar5,"B:  Alloc=%3d/%3d us (%2d%%), #Int=%3d, #Iso=%3d\n",iVar13,iVar16,iVar6
                     ,iVar11,iVar10);
    pcVar5 = pcVar5 + iVar10;
  }
  pcVar18 = param0 + 0x1f00;
  if (pcVar5 <= pcVar18) {
    uVar4 = (uint)*(byte *)(param_5 + 0x6b);
    if (uVar4 == 0) {
      pcVar7 = ">ifc";
    }
    else {
      uVar17 = 1;
      iVar10 = 0;
      while( true ) {
        iVar10 = iVar10 + 1;
        if (uVar4 == uVar17 || uVar17 == 0xffffffff) break;
        uVar17 = *(uint *)(&UNK_c06f1b4c + iVar10 * 8);
      }
      pcVar7 = *(char **)(&UNK_c06f1b48 + iVar10 * 8);
    }
    uVar3 = *(ushort *)(param_5 + 0x6d);
    iVar10 = sprintf(pcVar5,
                     "D:  Ver=%2x.%02x Cls=%02x(%-5s) Sub=%02x Prot=%02x MxPS=%2d #Cfgs=%3d\n",
                     (uint)(*(ushort *)((int)param_5 + 0x1aa) >> 8),
                     (uint)(byte)*(ushort *)((int)param_5 + 0x1aa),uVar4,pcVar7,
                     (uint)*(byte *)((int)param_5 + 0x1ad),(uint)*(byte *)((int)param_5 + 0x1ae),
                     (uint)*(byte *)((int)param_5 + 0x1af),(uint)*(byte *)((int)param_5 + 0x1b9));
    pcVar7 = pcVar5 + iVar10;
    pcVar5 = pcVar7;
    if (pcVar7 <= pcVar18) {
      pcVar5 = pcVar7 + 0x26;
      sprintf(pcVar7,"P:  Vendor=%04x ProdID=%04x Rev=%2x.%02x\n",(uint)*(ushort *)(param_5 + 0x6c),
              (uint)*(ushort *)((int)param_5 + 0x1b2),(uint)(uVar3 >> 8),(uint)(byte)uVar3);
      if (pcVar5 <= pcVar18) {
        if ((char *)param_5[0x97] != (char *)0x0) {
          iVar10 = sprintf(pcVar5,"S:  Manufacturer=%.100s\n",(char *)param_5[0x97]);
          pcVar5 = pcVar5 + iVar10;
          if (pcVar18 < pcVar5) goto LAB_c05caa10;
        }
        if ((char *)param_5[0x96] != (char *)0x0) {
          iVar10 = sprintf(pcVar5,"S:  Product=%.100s\n",(char *)param_5[0x96]);
          pcVar5 = pcVar5 + iVar10;
          if (pcVar18 < pcVar5) goto LAB_c05caa10;
        }
        if ((char *)param_5[0x98] == (char *)0x0) {
          if (!(*(char *)((int)param_5 + 0x1b9) != '\0' && pcVar5 <= pcVar18)) goto LAB_c05caa2c;
LAB_c05cac36:
          iStack_50 = 0;
          do {
            iVar10 = iStack_50 * 0x158 + param_5[0x70];
            if (iVar10 == 0) {
              builtin_strncpy(pcVar5,"(null Cfg. desc.)\n",0x13);
              pcVar5 = pcVar5 + 0x12;
            }
            else {
              iVar11 = param_5[7];
              piVar14 = (int *)(iVar10 + 0xc);
              if (iVar11 < 5) {
                iVar13 = 2;
              }
              else {
                iVar13 = 8;
              }
              if (iVar10 == param_5[0x71]) {
                uVar9 = '*';
              }
              else {
                uVar9 = ' ';
              }
              piStack_3c = (int *)(iVar10 + 0x4c);
              iVar13 = sprintf(pcVar5,"C:%c #Ifs=%2d Cfg#=%2d Atr=%02x MxPwr=%3dmA\n",uVar9,
                               (uint)*(byte *)(iVar10 + 4),(uint)*(byte *)(iVar10 + 5),
                               (uint)*(byte *)(iVar10 + 7),iVar13 * (uint)*(byte *)(iVar10 + 8));
              pcVar5 = pcVar5 + iVar13;
              do {
                piVar14 = piVar14 + 1;
                iVar13 = *piVar14;
                if (iVar13 == 0) break;
                if (pcVar5 <= pcVar18) {
                  uVar4 = (uint)*(byte *)(iVar13 + 4);
                  if (uVar4 == 0) {
                    pcVar7 = ">ifc";
                  }
                  else {
                    uVar17 = 1;
                    iVar6 = 0;
                    while( true ) {
                      iVar6 = iVar6 + 1;
                      if (uVar4 == uVar17 || uVar17 == 0xffffffff) break;
                      uVar17 = *(uint *)(&UNK_c06f1b4c + iVar6 * 8);
                    }
                    pcVar7 = *(char **)(&UNK_c06f1b48 + iVar6 * 8);
                  }
                  iVar13 = sprintf(pcVar5,
                                   "A:  FirstIf#=%2d IfCount=%2d Cls=%02x(%-5s) Sub=%02x Prot=%02x\n"
                                   ,(uint)*(byte *)(iVar13 + 2),(uint)*(byte *)(iVar13 + 3),uVar4,
                                   pcVar7,(uint)*(byte *)(iVar13 + 5),(uint)*(byte *)(iVar13 + 6));
                  pcVar5 = pcVar5 + iVar13;
                }
              } while (piStack_3c != piVar14);
              uVar4 = (uint)*(byte *)(iVar10 + 4);
              if (uVar4 != 0) {
                pcStack_30 = "";
                iStack_2c = 0;
LAB_c05cad32:
                puVar8 = (uint *)piStack_3c[0x21];
                piStack_3c = piStack_3c + 1;
                iVar13 = *piStack_3c;
                if (*puVar8 == 0) goto LAB_c05cb014;
                if (pcVar5 <= pcVar18) {
                  puVar15 = puVar8 + 2;
                  uStack_6c = 0;
                  do {
                    if (iVar13 == 0) {
                      uVar9 = ' ';
                      pcVar7 = pcStack_30;
                    }
                    else {
                      if (*(undefined4 **)(iVar13 + 100) == (undefined4 *)0x0) {
                        pcVar7 = "(none)";
                      }
                      else {
                        pcVar7 = (char *)**(undefined4 **)(iVar13 + 100);
                      }
                      if (*(uint **)(iVar13 + 4) == puVar15) {
                        uVar9 = '*';
                      }
                      else {
                        uVar9 = ' ';
                      }
                    }
                    uVar4 = (uint)*(byte *)((int)puVar15 + 5);
                    if (uVar4 == 0) {
                      param7 = ">ifc";
                    }
                    else {
                      uVar17 = 1;
                      iVar6 = 0;
                      while( true ) {
                        iVar6 = iVar6 + 1;
                        if (uVar4 == uVar17 || uVar17 == 0xffffffff) break;
                        uVar17 = *(uint *)(&UNK_c06f1b4c + iVar6 * 8);
                      }
                      param7 = *(char **)(&UNK_c06f1b48 + iVar6 * 8);
                    }
                    iVar6 = sprintf(pcVar5,
                                    "I:%c If#=%2d Alt=%2d #EPs=%2d Cls=%02x(%-5s) Sub=%02x Prot=%02x Driver=%s\n"
                                    ,uVar9,(uint)*(byte *)((int)puVar15 + 2),
                                    (uint)*(byte *)((int)puVar15 + 3),(uint)(byte)puVar15[1],uVar4,
                                    param7,(uint)*(byte *)((int)puVar15 + 6),
                                    (uint)*(byte *)((int)puVar15 + 7),pcVar7);
                    pcVar5 = pcVar5 + iVar6;
                    if ((char)puVar15[1] != '\0' && pcVar5 <= pcVar18) {
                      iVar6 = 0;
                      do {
                        uVar4 = iVar6 * 0x38 + puVar15[5];
                        pbVar1 = (byte *)(uVar4 + 2);
                        if ((*pbVar1 & 0x80) == 0) {
                          uVar9 = 'O';
                        }
                        else {
                          uVar9 = 'I';
                        }
                        if (iVar11 == 3) {
                          uVar17 = (uint)*(ushort *)(uVar4 + 4);
                          if ((uVar17 & 0x1800) == 0x800) {
                            uVar19 = (uint)*(byte *)(uVar4 + 3);
                            iVar16 = 2;
                            uVar12 = uVar19 & 3;
                            iVar20 = iVar16;
                            if (uVar12 != 2) {
LAB_c05caf66:
                              iVar16 = iVar20;
                              if (uVar12 == 3) goto LAB_c05caf44;
                              if (uVar12 == 1) {
LAB_c05caf6e:
                                pcVar7 = "Isoc";
                                uVar12 = 1 << (*(byte *)(uVar4 + 6) - 1 & 0xff);
                                goto LAB_c05caf52;
                              }
LAB_c05caec8:
                              uVar12 = (uint)*(byte *)(uVar4 + 6);
                              pcVar7 = "Ctrl";
                              uVar9 = 'B';
                              iVar20 = 0x7d;
                              goto LAB_c05caed8;
                            }
                          }
                          else if ((uVar17 & 0x1800) == 0x1000) {
                            uVar19 = (uint)*(byte *)(uVar4 + 3);
                            uVar12 = uVar19 & 3;
                            iVar16 = 3;
                            iVar20 = 3;
                            if (uVar12 != 2) goto LAB_c05caf66;
                          }
                          else {
                            uVar19 = (uint)*(byte *)(uVar4 + 3);
                            uVar12 = uVar19 & 3;
                            if (uVar12 != 2) {
                              if (uVar12 == 3) goto LAB_c05caf42;
                              iVar16 = 1;
                              if (uVar12 == 1) goto LAB_c05caf6e;
                              iVar16 = 1;
                              goto LAB_c05caec8;
                            }
                            iVar16 = 1;
                          }
                          if (uVar9 != 'O') goto LAB_c05cafc2;
                          uVar12 = (uint)*(byte *)(uVar4 + 6);
                          iVar20 = 0x7d;
                          pcVar7 = "Bulk";
LAB_c05caed8:
                          uVar12 = uVar12 * iVar20;
                          if ((uVar12 * 0x26e978d5 >> 3 | uVar12 * -0x60000000) < 0x418938) {
                            uVar12 = uVar12 / 1000;
                            goto LAB_c05cae44;
                          }
                          param8 = 'u';
                        }
                        else {
                          uVar19 = (uint)*(byte *)(uVar4 + 3);
                          uVar17 = uVar19 & 3;
                          if (uVar17 == 2) {
                            uVar17 = (uint)*(ushort *)(uVar4 + 4);
                            iVar16 = 1;
LAB_c05cafc2:
                            pcVar7 = "Bulk";
                          }
                          else {
                            if (uVar17 == 3) {
                              uVar17 = (uint)*(ushort *)(uVar4 + 4);
                              if (iVar11 < 5) {
                                uVar12 = (uint)*(byte *)(uVar4 + 6);
                                iVar16 = 1;
                                pcVar7 = "Int.";
                                iVar20 = 1000;
                                goto LAB_c05caed8;
                              }
LAB_c05caf42:
                              iVar16 = 1;
LAB_c05caf44:
                              pcVar7 = "Int.";
                              uVar12 = 1 << (*(byte *)(uVar4 + 6) - 1 & 0xff);
LAB_c05caf52:
                              iVar20 = 0x7d;
                              goto LAB_c05caed8;
                            }
                            if (uVar17 == 1) {
                              pbVar2 = (byte *)(uVar4 + 6);
                              uVar17 = (uint)*(ushort *)(uVar4 + 4);
                              if (iVar11 < 5) {
                                uVar4 = 0x2614;
                              }
                              uVar12 = 1 << (*pbVar2 - 1 & 0xff);
                              iVar16 = 1;
                              if (iVar11 < 5) {
                                pcVar7 = (char *)(uVar4 & 0xffff | 0xc0770000);
                                iVar20 = 1000;
                                goto LAB_c05caed8;
                              }
                              pcVar7 = "Isoc";
                              goto LAB_c05caf52;
                            }
                            uVar17 = (uint)*(ushort *)(uVar4 + 4);
                            pcVar7 = "Ctrl";
                            uVar9 = 'B';
                            iVar16 = 1;
                          }
                          uVar12 = 0;
LAB_c05cae44:
                          param8 = 'm';
                        }
                        iVar6 = iVar6 + 1;
                        iVar16 = sprintf(pcVar5,
                                         "E:  Ad=%02x(%c) Atr=%02x(%-4s) MxPS=%4d Ivl=%d%cs\n",
                                         (uint)*pbVar1,uVar9,uVar19,pcVar7,iVar16 * (uVar17 & 0x7ff)
                                         ,uVar12,param8);
                        pcVar5 = pcVar5 + iVar16;
                      } while (iVar6 < (int)(uint)(byte)puVar15[1] && pcVar5 <= pcVar18);
                    }
                    uStack_6c = uStack_6c + 1;
                    if (*puVar8 <= uStack_6c) goto LAB_c05cb010;
                    puVar15 = puVar15 + 7;
                    if (pcVar18 < pcVar5) break;
                  } while( true );
                }
                goto LAB_c05caa10;
              }
            }
LAB_c05cb024:
            iStack_50 = iStack_50 + 1;
          } while (!((int)(uint)*(byte *)((int)param_5 + 0x1b9) <= iStack_50 || pcVar18 < pcVar5));
        }
        else {
          iVar10 = sprintf(pcVar5,"S:  SerialNumber=%.100s\n",(char *)param_5[0x98]);
          pcVar5 = pcVar5 + iVar10;
          if (*(char *)((int)param_5 + 0x1b9) != '\0' && pcVar5 <= pcVar18) goto LAB_c05cac36;
        }
        if (pcVar5 <= pcVar18) goto LAB_c05caa2c;
      }
    }
  }
LAB_c05caa10:
  builtin_strncpy(pcVar5,"(truncated)\n",0xd);
  pcVar5 = pcVar5 + 0xc;
LAB_c05caa2c:
  uVar4 = (int)pcVar5 - (int)param0;
  uVar17 = *param_3;
  if ((int)param_3[1] < (int)(uint)(uVar17 < uVar4)) {
    uVar12 = *(uint *)(((uint)(auStackY_110 + 0x80) & 0xffffe000) + 8);
    uVar19 = uVar4 - uVar17;
    if (*param_2 <= uVar4 - uVar17) {
      uVar19 = *param_2;
    }
    uVar4 = *param_1;
    if (!CARRY4(uVar4,uVar19) && uVar4 + uVar19 <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 == 0) {
      uVar4 = arm_copy_to_user(uVar4,param0 + uVar17,uVar19);
    }
    else {
      uVar4 = uVar19;
    }
    if (uVar4 != 0) {
      free_pages(param0,1);
      return 0xfffffff2;
    }
    *param_2 = *param_2 - uVar19;
    uVar4 = *param_4;
    *param_4 = uVar4 + uVar19;
    param_4[1] = param_4[1] + (uint)CARRY4(uVar4,uVar19);
    *param_1 = *param_1 + uVar19;
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    uVar19 = 0;
    *param_3 = uVar17 - uVar4;
    param_3[1] = param_3[1] - (uint)(uVar17 < uVar4);
  }
  free_pages(param0,1);
  iVar10 = usb_hub_find_child(param_5,1);
  if (param_5[0x9b] < 1) {
    return uVar19;
  }
  iVar11 = 1;
  do {
    if (iVar10 != 0) {
      mutex_lock(iVar10 + 0xa4);
      iVar13 = usb_device_dump(param_1,param_2,param_3,param_4);
      mutex_unlock(iVar10 + 0xa4);
      if (iVar13 == -0xe) {
        return uVar19;
      }
      uVar19 = uVar19 + iVar13;
    }
    iVar11 = iVar11 + 1;
    iVar10 = usb_hub_find_child(param_5,iVar11);
  } while (iVar11 <= param_5[0x9b]);
  return uVar19;
LAB_c05cb010:
  uVar4 = (uint)*(byte *)(iVar10 + 4);
LAB_c05cb014:
  iStack_2c = iStack_2c + 1;
  if ((int)uVar4 <= iStack_2c) goto LAB_c05cb024;
  goto LAB_c05cad32;
}
