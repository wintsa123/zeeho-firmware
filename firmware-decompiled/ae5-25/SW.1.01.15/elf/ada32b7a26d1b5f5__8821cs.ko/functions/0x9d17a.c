// 功能：实现 dump_hal_txpwr_info_5g：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: 5G "，并访问全局量 LAB_0009d446，根据条件分支处理。
// 名称：dump_hal_txpwr_info_5g
// 地址：0x9d17a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_hal_txpwr_info_5g(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined7 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *local_5c;
  char local_2b [7];

  iVar1 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: 5G\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: BW40-1S base:\n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC52);
    seq_printf(param_1,"BW40-1S base:\n");
  }
  pcVar11 = local_2b;
  uVar8 = 0;
  do {
    local_2b[0] = '@';
    local_2b[1] = -0x70;
    local_2b[2] = 0xb1;
    uVar2 = uVar8;
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
      }
      if (uVar8 < 0x31) goto LAB_0009d446;
LAB_0009d234:
      if (rtw_drv_log_level != 0) {
        printk(&_LC28);
      }
      if (param_3 != 0) goto LAB_0009d2da;
LAB_0009d24a:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: \n",&_LC0,&_LC0);
      }
    }
    else {
      seq_printf(param_1,&_LC23,&_LC0);
      if (uVar8 < 0x31) {
LAB_0009d446:
        pcVar5 = center_ch_5g_all + uVar8;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC26,*pcVar5);
            }
          }
          else {
            seq_printf(param_1,&_LC27,*pcVar5);
          }
          if (*pcVar11 == *pcVar5) break;
          uVar2 = uVar2 + 1;
          pcVar5 = pcVar5 + 1;
        } while (uVar2 != 0x31);
        if (param_1 == 0) goto LAB_0009d234;
      }
      seq_printf(param_1,&_LC29);
      if (param_3 != 0) {
LAB_0009d2da:
        local_5c = (undefined1 *)(iVar1 + uVar8 + 0x3c85);
        iVar9 = 0;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar9 + 0x41);
            }
            uVar2 = uVar8;
            if (uVar8 < 0x31) goto LAB_0009d3cc;
LAB_0009d330:
            if (rtw_drv_log_level != 0) {
              printk(&_LC28);
            }
          }
          else {
            seq_printf(param_1,"[%c]: ",iVar9 + 0x41);
            if (uVar8 < 0x31) {
LAB_0009d3cc:
              uVar2 = uVar8;
              pcVar5 = center_ch_5g_all + uVar8;
              puVar7 = local_5c;
              do {
                if (param_1 == 0) {
                  if (rtw_drv_log_level != 0) {
                    printk(&_LC32,*puVar7);
                  }
                }
                else {
                  seq_printf(param_1,&_LC33,*puVar7);
                }
                if (*pcVar11 == *pcVar5) break;
                uVar2 = uVar2 + 1;
                puVar7 = puVar7 + 1;
                pcVar5 = pcVar5 + 1;
              } while (uVar2 != 0x31);
              if (param_1 == 0) goto LAB_0009d330;
            }
            else {
              uVar2 = uVar8;
            }
            seq_printf(param_1,&_LC29);
          }
          iVar9 = iVar9 + 1;
        } while ((iVar9 != 4) && (local_5c = local_5c + 0x31, iVar9 < param_3));
        if (param_1 == 0) goto LAB_0009d24a;
      }
      seq_printf(param_1,&_LC29);
    }
    pcVar11 = pcVar11 + 1;
    if (pcVar11 == local_2b + 3) break;
    uVar8 = uVar2 + 1 & 0xff;
  } while( true );
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: BW80-1S base:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,"BW80-1S base:\n");
    seq_printf(param_1,&_LC23,&_LC0);
  }
  puVar3 = &center_ch_5g_80m;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC26,*(undefined1 *)puVar3);
      }
    }
    else {
      seq_printf(param_1,&_LC27,*(undefined1 *)puVar3);
    }
    puVar3 = (undefined7 *)((int)puVar3 + 1);
  } while (puVar3 != (undefined7 *)0x17f60f);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC28);
    }
    if (param_3 != 0) goto LAB_0009d548;
LAB_0009d590:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: OFDM diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC29);
    if (param_3 != 0) {
LAB_0009d548:
      puVar7 = (undefined1 *)(iVar1 + 0x3d50);
      iVar9 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar9 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar9 + 0x41);
        }
        puVar4 = puVar7 + -7;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC32,*puVar4);
            }
          }
          else {
            seq_printf(param_1,&_LC33,*puVar4);
          }
          puVar4 = puVar4 + 1;
        } while (puVar4 != puVar7);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC28);
          }
        }
        else {
          seq_printf(param_1,&_LC29);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (puVar7 = puVar7 + 7, iVar9 < param_3));
      if (param_1 == 0) goto LAB_0009d590;
    }
    seq_printf(param_1,&_LC29);
    seq_printf(param_1,"OFDM diff:\n");
    seq_printf(param_1,&_LC23,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC37,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC38,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC28);
    }
    if (param_3 != 0) goto LAB_0009d750;
LAB_0009d798:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW20 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC29);
    if (param_3 != 0) {
LAB_0009d750:
      iVar9 = iVar1 + 0x3d65;
      iVar10 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar10 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar10 + 0x41);
        }
        if (param_4 != 0) {
          iVar6 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC39,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC40,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC28);
          }
        }
        else {
          seq_printf(param_1,&_LC29);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009d798;
    }
    seq_printf(param_1,&_LC29);
    seq_printf(param_1,"BW20 diff:\n");
    seq_printf(param_1,&_LC23,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC47,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC48,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC28);
    }
    if (param_3 != 0) goto LAB_0009d964;
LAB_0009d9ac:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW40 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC29);
    if (param_3 != 0) {
LAB_0009d964:
      iVar9 = iVar1 + 0x3d75;
      iVar10 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar10 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar10 + 0x41);
        }
        if (param_4 != 0) {
          iVar6 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC39,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC40,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC28);
          }
        }
        else {
          seq_printf(param_1,&_LC29);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009d9ac;
    }
    seq_printf(param_1,&_LC29);
    seq_printf(param_1,"BW40 diff:\n");
    seq_printf(param_1,&_LC23,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC47,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC48,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC28);
    }
    if (param_3 != 0) goto LAB_0009db78;
LAB_0009dbbe:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW80 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
    if (param_4 != 0) goto LAB_0009dd04;
LAB_0009dbd6:
    if (rtw_drv_log_level != 0) {
      printk(&_LC28);
    }
    if (param_3 != 0) {
LAB_0009ddd4:
      iVar1 = iVar1 + 0x3d95;
      iVar9 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar9 + 0x41);
          }
          if (param_4 != 0) goto LAB_0009deb0;
LAB_0009de22:
          if (rtw_drv_log_level != 0) {
            printk(&_LC28);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar9 + 0x41);
          if (param_4 != 0) {
LAB_0009deb0:
            iVar10 = 0;
            do {
              if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  printk(&_LC39,(int)*(char *)(iVar1 + iVar10));
                }
              }
              else {
                seq_printf(param_1,&_LC40,(int)*(char *)(iVar1 + iVar10));
              }
              iVar10 = iVar10 + 1;
            } while ((iVar10 != 4) && (iVar10 < param_4));
            if (param_1 == 0) goto LAB_0009de22;
          }
          seq_printf(param_1,&_LC29);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (iVar1 = iVar1 + 4, iVar9 < param_3));
      if (param_1 != 0) goto LAB_0009dec4;
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC29);
    if (param_3 != 0) {
LAB_0009db78:
      iVar9 = iVar1 + 0x3d85;
      iVar10 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar10 + 0x41);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar10 + 0x41);
        }
        if (param_4 != 0) {
          iVar6 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk(&_LC39,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC40,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC28);
          }
        }
        else {
          seq_printf(param_1,&_LC29);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009dbbe;
    }
    seq_printf(param_1,&_LC29);
    seq_printf(param_1,"BW80 diff:\n");
    seq_printf(param_1,&_LC23,&_LC0);
    if (param_4 != 0) {
LAB_0009dd04:
      iVar9 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC47,iVar9 + 1);
          }
        }
        else {
          seq_printf(param_1,&_LC48,iVar9 + 1);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (iVar9 < param_4));
    }
    if (param_1 == 0) goto LAB_0009dbd6;
    seq_printf(param_1,&_LC29);
    if (param_3 != 0) goto LAB_0009ddd4;
LAB_0009dec4:
    seq_printf(param_1,&_LC29);
  }
  return;
}
