// 功能：实现 dump_hal_txpwr_info_5g：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: 5G "，并访问全局量 LAB_0009b3ea，根据条件分支处理。
// 名称：dump_hal_txpwr_info_5g
// 地址：0x9b11e
// 组件：8733bs.ko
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

  iVar1 = *(int *)(param_2 + 0x44f0);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: 5G\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: BW40-1S base:\n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC53);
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
      if (uVar8 < 0x31) goto LAB_0009b3ea;
LAB_0009b1d8:
      if (rtw_drv_log_level != 0) {
        printk(&_LC29);
      }
      if (param_3 != 0) goto LAB_0009b27e;
LAB_0009b1ee:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: \n",&_LC0,&_LC0);
      }
    }
    else {
      seq_printf(param_1,&_LC24,&_LC0);
      if (uVar8 < 0x31) {
LAB_0009b3ea:
        pcVar5 = center_ch_5g_all + uVar8;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC27,*pcVar5);
            }
          }
          else {
            seq_printf(param_1,&_LC28,*pcVar5);
          }
          if (*pcVar11 == *pcVar5) break;
          uVar2 = uVar2 + 1;
          pcVar5 = pcVar5 + 1;
        } while (uVar2 != 0x31);
        if (param_1 == 0) goto LAB_0009b1d8;
      }
      seq_printf(param_1,&_LC30);
      if (param_3 != 0) {
LAB_0009b27e:
        local_5c = (undefined1 *)(iVar1 + uVar8 + 0x39a9);
        iVar9 = 0;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar9 + 0x41);
            }
            uVar2 = uVar8;
            if (uVar8 < 0x31) goto LAB_0009b370;
LAB_0009b2d4:
            if (rtw_drv_log_level != 0) {
              printk(&_LC29);
            }
          }
          else {
            seq_printf(param_1,"[%c]: ",iVar9 + 0x41);
            if (uVar8 < 0x31) {
LAB_0009b370:
              uVar2 = uVar8;
              pcVar5 = center_ch_5g_all + uVar8;
              puVar7 = local_5c;
              do {
                if (param_1 == 0) {
                  if (rtw_drv_log_level != 0) {
                    printk(&_LC33,*puVar7);
                  }
                }
                else {
                  seq_printf(param_1,&_LC34,*puVar7);
                }
                if (*pcVar11 == *pcVar5) break;
                uVar2 = uVar2 + 1;
                puVar7 = puVar7 + 1;
                pcVar5 = pcVar5 + 1;
              } while (uVar2 != 0x31);
              if (param_1 == 0) goto LAB_0009b2d4;
            }
            else {
              uVar2 = uVar8;
            }
            seq_printf(param_1,&_LC30);
          }
          iVar9 = iVar9 + 1;
        } while ((iVar9 != 4) && (local_5c = local_5c + 0x31, iVar9 < param_3));
        if (param_1 == 0) goto LAB_0009b1ee;
      }
      seq_printf(param_1,&_LC30);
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
    seq_printf(param_1,&_LC24,&_LC0);
  }
  puVar3 = &center_ch_5g_80m;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC27,*(undefined1 *)puVar3);
      }
    }
    else {
      seq_printf(param_1,&_LC28,*(undefined1 *)puVar3);
    }
    puVar3 = (undefined7 *)((int)puVar3 + 1);
  } while (puVar3 != (undefined7 *)0x1779ef);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009b4ec;
LAB_0009b534:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: OFDM diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009b4ec:
      puVar7 = (undefined1 *)(iVar1 + 0x3a74);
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
              printk(&_LC33,*puVar4);
            }
          }
          else {
            seq_printf(param_1,&_LC34,*puVar4);
          }
          puVar4 = puVar4 + 1;
        } while (puVar4 != puVar7);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (puVar7 = puVar7 + 7, iVar9 < param_3));
      if (param_1 == 0) goto LAB_0009b534;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"OFDM diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC38,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC39,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009b6f4;
LAB_0009b73c:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW20 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009b6f4:
      iVar9 = iVar1 + 0x3a89;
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
                printk(&_LC40,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009b73c;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW20 diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC48,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC49,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009b908;
LAB_0009b950:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW40 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009b908:
      iVar9 = iVar1 + 0x3a99;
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
                printk(&_LC40,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009b950;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW40 diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
  }
  if (param_4 != 0) {
    iVar9 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC48,iVar9 + 1);
        }
      }
      else {
        seq_printf(param_1,&_LC49,iVar9 + 1);
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 != 4) && (iVar9 < param_4));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) goto LAB_0009bb1c;
LAB_0009bb62:
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC0,&_LC0), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: BW80 diff:\n",&_LC0,&_LC0), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %4s ",&_LC0,&_LC0,&_LC0);
    }
    if (param_4 != 0) goto LAB_0009bca8;
LAB_0009bb7a:
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
    }
    if (param_3 != 0) {
LAB_0009bd78:
      iVar1 = iVar1 + 0x3ab9;
      iVar9 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: [%c]: ",&_LC0,&_LC0,iVar9 + 0x41);
          }
          if (param_4 != 0) goto LAB_0009be54;
LAB_0009bdc6:
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,"[%c]: ",iVar9 + 0x41);
          if (param_4 != 0) {
LAB_0009be54:
            iVar10 = 0;
            do {
              if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  printk(&_LC40,(int)*(char *)(iVar1 + iVar10));
                }
              }
              else {
                seq_printf(param_1,&_LC41,(int)*(char *)(iVar1 + iVar10));
              }
              iVar10 = iVar10 + 1;
            } while ((iVar10 != 4) && (iVar10 < param_4));
            if (param_1 == 0) goto LAB_0009bdc6;
          }
          seq_printf(param_1,&_LC30);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (iVar1 = iVar1 + 4, iVar9 < param_3));
      if (param_1 != 0) goto LAB_0009be68;
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) {
LAB_0009bb1c:
      iVar9 = iVar1 + 0x3aa9;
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
                printk(&_LC40,(int)*(char *)(iVar9 + iVar6));
              }
            }
            else {
              seq_printf(param_1,&_LC41,(int)*(char *)(iVar9 + iVar6));
            }
            iVar6 = iVar6 + 1;
          } while ((iVar6 != 4) && (iVar6 < param_4));
        }
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC29);
          }
        }
        else {
          seq_printf(param_1,&_LC30);
        }
        iVar10 = iVar10 + 1;
      } while ((iVar10 != 4) && (iVar9 = iVar9 + 4, iVar10 < param_3));
      if (param_1 == 0) goto LAB_0009bb62;
    }
    seq_printf(param_1,&_LC30);
    seq_printf(param_1,"BW80 diff:\n");
    seq_printf(param_1,&_LC24,&_LC0);
    if (param_4 != 0) {
LAB_0009bca8:
      iVar9 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC48,iVar9 + 1);
          }
        }
        else {
          seq_printf(param_1,&_LC49,iVar9 + 1);
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 != 4) && (iVar9 < param_4));
    }
    if (param_1 == 0) goto LAB_0009bb7a;
    seq_printf(param_1,&_LC30);
    if (param_3 != 0) goto LAB_0009bd78;
LAB_0009be68:
    seq_printf(param_1,&_LC30);
  }
  return;
}
