// 功能：实现 halrf_basic_profile：处理相关业务逻辑；调用 snprintf、halrf_match_iqk_version，使用字符串 "%-35s: %d "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_basic_profile
// 地址：0xed29c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_basic_profile(int param_1,uint *param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *param5;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;

  uVar4 = *param_2;
  uVar5 = *param_4;
  if (uVar4 < uVar5) {
    iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %d\n","RF Para Release Ver",
                     (uint)(*(int *)(param_1 + 0x50) == 0x2000));
    uVar4 = uVar4 + iVar1;
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-35s\n","% HAL RF version %");
      uVar4 = uVar4 + iVar1;
      if (uVar4 < uVar5) {
        uVar2 = *(uint *)(param_1 + 0x50);
        iVar1 = uVar2 - 1;
        bVar8 = 0xfff < uVar2;
        bVar6 = uVar2 != 0x1000;
        if (bVar6) {
          bVar8 = iVar1 != 0;
        }
        bVar7 = iVar1 != 1;
        if (bVar8 && (bVar6 && bVar7)) {
          iVar1 = 1;
        }
        if (!bVar8 || (!bVar6 || !bVar7)) {
          iVar1 = 0;
        }
        if ((uVar2 - 0x10 & 0xffffffef) == 0) {
          iVar1 = 0;
        }
        if ((uVar2 - 4 & 0xfffffffb) == 0) {
          iVar1 = 0;
        }
        if ((uVar2 - 0x400 & 0xfffffbff) == 0) {
          iVar1 = 0;
        }
        if ((uVar2 - 0x10000 & 0xfffeffff) == 0) {
          iVar1 = 0;
        }
        if ((uVar2 - 0x80 & 0xffffff7f) == 0) {
          iVar1 = 0;
        }
        if (iVar1 == 0) {
          pcVar3 = "0x01";
        }
        else if (uVar2 == 0x40000) {
          pcVar3 = "0x00";
        }
        else if (uVar2 == 0x2000) {
          pcVar3 = "0x01";
        }
        else if (uVar2 == 0x200000) {
          pcVar3 = "0x00";
        }
        else {
          pcVar3 = "unknown";
        }
        iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","Power Tracking",
                         pcVar3);
        uVar4 = uVar4 + iVar1;
        if (uVar4 < uVar5) {
          if ((*(ushort *)(param_1 + 0xaa) & 2) == 0) {
            iVar1 = *(int *)(param_1 + 0x50);
            if (iVar1 == 0x20000 || (iVar1 == 8 || iVar1 == 1)) {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x10) {
              pcVar3 = "0x1f";
            }
            else if ((iVar1 - 2U & 0xfffffffd) == 0) {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x20) {
              pcVar3 = "0x0f";
            }
            else if (iVar1 == 0x400) {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x1000) {
              pcVar3 = "0x1d";
            }
            else if (iVar1 == 0x100) {
              pcVar3 = "0x05";
            }
            else if (iVar1 == 0x10000) {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x800) {
              pcVar3 = "0x02";
            }
            else if (iVar1 == 0x80) {
              pcVar3 = "0x32";
            }
            else if (iVar1 == 0x40000) {
              pcVar3 = "0x14";
            }
            else if (iVar1 == 0x2000) {
              pcVar3 = "0x23";
            }
            else if (iVar1 == 0x4000) {
              pcVar3 = "0x15";
            }
            else if (iVar1 == 0x800000) {
              pcVar3 = "0x0a";
            }
            else if (iVar1 == 0x1000000) {
              pcVar3 = "0x00";
            }
            else {
              pcVar3 = "0x03";
              if (iVar1 != 0x200000) {
                pcVar3 = "unknown";
              }
            }
          }
          else {
            pcVar3 = "FW";
          }
          iVar1 = halrf_match_iqk_version(param_1);
          param5 = "(match)";
          if (iVar1 == 0) {
            param5 = "(mismatch)";
          }
          iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s %s\n","IQK",pcVar3,
                           param5);
          uVar4 = uVar4 + iVar1;
          if (uVar4 < uVar5) {
            iVar1 = *(int *)(param_1 + 0x50);
            if (iVar1 == 8 || iVar1 == 1) {
              pcVar3 = "0x02";
            }
            else if (iVar1 == 0x20000) {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x10) {
              pcVar3 = "0x02";
            }
            else if ((iVar1 - 0x400U & 0xfffffbff) == 0 ||
                     ((iVar1 - 2U & 0xfffffffd) == 0 ||
                     (iVar1 == 0x10000 || (iVar1 == 0x100 || (iVar1 == 0x20 || iVar1 == 0x1000)))))
            {
              pcVar3 = "0x01";
            }
            else if (iVar1 == 0x80) {
              pcVar3 = "0x02";
            }
            else if (iVar1 == 0x40000) {
              pcVar3 = "0x00";
            }
            else if (iVar1 == 0x2000) {
              pcVar3 = "0x03";
            }
            else if ((iVar1 == 0x800000) || (iVar1 == 0x4000)) {
              pcVar3 = "0x02";
            }
            else {
              pcVar3 = "unknown";
            }
            iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","LCK",pcVar3);
            uVar4 = uVar4 + iVar1;
            if (uVar4 < uVar5) {
              iVar1 = *(int *)(param_1 + 0x50);
              if (iVar1 == 8 || iVar1 == 1) {
                pcVar3 = "NONE";
              }
              else if (iVar1 == 0x20000) {
                pcVar3 = "0x13";
              }
              else if (iVar1 == 0x400 ||
                       ((iVar1 - 2U & 0xfffffffd) == 0 || (iVar1 - 0x10U & 0xffffffef) == 0)) {
                pcVar3 = "NONE";
              }
              else if (iVar1 == 0x1000) {
                pcVar3 = "0x08";
              }
              else if (iVar1 == 0x8000) {
                pcVar3 = "0x0e";
              }
              else if ((iVar1 - 0x80U & 0xffffff7f) == 0 || (iVar1 == 0x10000 || iVar1 == 0x800)) {
                pcVar3 = "NONE";
              }
              else if (iVar1 == 0x40000) {
                pcVar3 = "0x20";
              }
              else if (iVar1 == 0x100000) {
                pcVar3 = "0x0a";
              }
              else if (iVar1 == 0x2000) {
                pcVar3 = "NONE";
              }
              else if (iVar1 == 0x4000) {
                pcVar3 = "0x0f";
              }
              else if (iVar1 == 0x200000) {
                pcVar3 = "0x09";
              }
              else {
                pcVar3 = "unknown";
              }
              iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","DPK",pcVar3)
              ;
              uVar4 = uVar4 + iVar1;
              if (uVar4 < uVar5) {
                iVar1 = *(int *)(param_1 + 0x50);
                if (iVar1 == 0x1000000 ||
                    (iVar1 == 0x40000 ||
                    ((iVar1 - 0x100000U & 0xffefffff) == 0 || (iVar1 - 0x2000U & 0xffffdfff) == 0)))
                {
                  pcVar3 = "0x1";
                }
                else {
                  pcVar3 = "unknown";
                }
                iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","TSSI",
                                 pcVar3);
                uVar4 = uVar4 + iVar1;
                if (uVar4 < uVar5) {
                  iVar1 = *(int *)(param_1 + 0x50);
                  if (iVar1 == 1) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 8) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x20000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x10) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 2) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 4) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x20) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x400) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x1000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x100) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x10000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x800) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x80) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x40000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x2000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x4000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else if (iVar1 == 0x200000) {
                    pcVar3 = "0x01";
                    if ((*(byte *)(param_1 + 0x3fa8) & 1) == 0) {
                      pcVar3 = "NONE";
                    }
                  }
                  else {
                    pcVar3 = "unknown";
                  }
                  iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","KFREE",
                                   pcVar3);
                  uVar4 = uVar4 + iVar1;
                  if (uVar4 < uVar5) {
                    iVar1 = *(int *)(param_1 + 0x50);
                    if (iVar1 == 1) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 8) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x20000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x10) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 2) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 4) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x20) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x400) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x1000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x100) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x10000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x800) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x80) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x40000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x2000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x4000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else if (iVar1 == 0x200000) {
                      pcVar3 = "0x01";
                      if ((*(byte *)(param_1 + 0x3fa9) & 0x10) == 0) {
                        pcVar3 = "NONE";
                      }
                    }
                    else {
                      pcVar3 = "unknown";
                    }
                    iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                     "TX 2G Current Calibration",pcVar3);
                    uVar4 = uVar4 + iVar1;
                    if (uVar4 < uVar5) {
                      iVar1 = *(int *)(param_1 + 0x50);
                      if (iVar1 == 0x40000 || iVar1 == 0x80) {
                        pcVar3 = "0x8";
                      }
                      else if (iVar1 == 0x100000) {
                        pcVar3 = "0x4";
                      }
                      else if (iVar1 == 0x8000) {
                        pcVar3 = "0x8";
                      }
                      else if (iVar1 == 0x4000) {
                        pcVar3 = "0xa";
                      }
                      else {
                        pcVar3 = "0x4";
                        if (iVar1 != 0x200000) {
                          pcVar3 = "unknown";
                        }
                      }
                      iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                       "RFK Init. Parameter",pcVar3);
                      uVar4 = uVar4 + iVar1;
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
  *param_2 = uVar4;
  *param_4 = uVar5;
  return;
}
