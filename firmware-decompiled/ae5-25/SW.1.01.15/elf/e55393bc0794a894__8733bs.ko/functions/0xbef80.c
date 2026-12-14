// 功能：实现 pg_efuse_by_map_87xx：处理相关业务逻辑；调用 event、idle、FUN_000be664、write_hw_efuse_87xx、efuse，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000bf584，按多分支选择处理路径。
// 名称：pg_efuse_by_map_87xx
// 地址：0xbef80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int pg_efuse_by_map_87xx(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","pg_efuse_by_map_87xx");
  uVar7 = param_2[1];
  if (uVar7 != *(uint *)(param_1 + 0x9c)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]map size error\n");
    return 3;
  }
  if ((uVar7 & 0xf) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not multiple of 16\n");
    return 3;
  }
  if (param_2[3] != uVar7 >> 4) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]mask size error\n");
    return 3;
  }
  if (*param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]map is NULL\n");
    return 0x2c;
  }
  if (param_2[2] == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]mask is NULL\n");
    return 0x2c;
  }
  if (*(int *)(param_1 + 300) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
    return 0x44;
  }
  iVar2 = switch_efuse_bank_87xx(param_1,0);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank\n");
    return iVar2;
  }
  uVar7 = *(uint *)(param_1 + 0x9c) >> 4;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc));
  if (iVar2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc updated mask\n");
    iVar4 = 4;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x54))(*(undefined4 *)(param_1 + 0xfc),iVar2,0,uVar7);
    uVar10 = *(undefined4 *)(param_1 + 0x9c);
    iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar10);
    if (iVar3 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
      iVar4 = 4;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                (*(undefined4 *)(param_1 + 0xfc),iVar3,0xff,uVar10);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                (*(undefined4 *)(param_1 + 0xfc),iVar2,0,param_2[3]);
      iVar4 = FUN_000be664(param_1,iVar3);
      if (iVar4 == 0) {
        iVar11 = *param_2;
        iVar4 = param_2[2];
        if (param_2[3] != 0) {
          uVar8 = 0;
          do {
            *(undefined1 *)(iVar2 + uVar8) = *(undefined1 *)(iVar4 + uVar8);
            uVar8 = uVar8 + 1 & 0xffff;
          } while (uVar8 < (uint)param_2[3]);
        }
        bVar1 = 0;
        uVar8 = 0;
        if (param_2[1] != 0) {
          do {
            pbVar12 = (byte *)(iVar2 + (uVar8 >> 4));
            uVar9 = 0;
            do {
              uVar6 = uVar8 + uVar9 & 0xffff;
              if (*(short *)(iVar11 + uVar6) == *(short *)(iVar3 + uVar6)) {
                switch(uVar9) {
                case 0:
                  bVar1 = 0x10;
                  break;
                case 2:
                  bVar1 = 0x20;
                  break;
                case 4:
                  bVar1 = 0x40;
                  break;
                case 6:
                  bVar1 = 0x80;
                  break;
                case 8:
                  bVar1 = 1;
                  break;
                case 10:
                  bVar1 = 2;
                  break;
                case 0xc:
                  bVar1 = 4;
                  break;
                case 0xe:
                  bVar1 = 8;
                }
                *pbVar12 = *pbVar12 & ~bVar1;
              }
              uVar9 = uVar9 + 2 & 0xffff;
            } while (uVar9 != 0x10);
            uVar8 = uVar8 + 0x10 & 0xffff;
          } while (uVar8 < (uint)param_2[1]);
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                  (*(undefined4 *)(param_1 + 0xfc),iVar3,uVar10);
        uVar8 = param_2[1];
        if (uVar8 == 0) {
          if ((uint)(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0x10c)) <
              *(uint *)(param_1 + 0x98)) goto LAB_000bf584;
        }
        else {
          uVar9 = 0;
          iVar4 = 0;
          do {
            uVar6 = (uint)(*(byte *)(iVar2 + (uVar9 >> 4)) >> 4);
            if (uVar6 != 0) {
              if (uVar9 < 0x80) {
                iVar4 = iVar4 + 1;
                uVar5 = 0;
                do {
                  if (((int)uVar6 >> (uVar5 & 0xff) & 1U) != 0) {
                    iVar4 = iVar4 + 2;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 != 4);
              }
              else {
                iVar4 = iVar4 + 2;
                uVar5 = 0;
                do {
                  if (((int)uVar6 >> (uVar5 & 0xff) & 1U) != 0) {
                    iVar4 = iVar4 + 2;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 != 4);
              }
            }
            uVar9 = uVar9 + 8 & 0xffff;
          } while (uVar9 < uVar8);
          if ((uint)(iVar4 + *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0x10c)) <
              *(uint *)(param_1 + 0x98)) {
            if (uVar8 != 0) {
              uVar8 = 0;
              do {
                bVar1 = *(byte *)(iVar2 + (uVar8 >> 4));
                if ((uVar8 & 8) == 0) {
                  uVar9 = (uint)(bVar1 >> 4);
                }
                else {
                  uVar9 = bVar1 & 0xf;
                }
                if (uVar9 != 0) {
                  if (uVar8 < 0x80) {
                    iVar3 = *(int *)(param_1 + 0x10c);
                    iVar4 = write_hw_efuse_87xx(param_1,iVar3,
                                                (uVar9 ^ 0xf) + (uVar8 >> 3) * 0x10 & 0xff);
                    if (iVar4 == 0) {
                      iVar3 = iVar3 + 1;
                      iVar11 = uVar8 + 1;
                      uVar6 = 0;
                      do {
                        if (((int)uVar9 >> (uVar6 & 0xff) & 1U) != 0) {
                          iVar4 = write_hw_efuse_87xx(param_1,iVar3,
                                                      *(undefined1 *)(*param_2 + iVar11 + -1));
                          if (iVar4 != 0) {
                            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write efuse(<<1)\n"
                                      );
                            goto LAB_000bf4e6;
                          }
                          iVar4 = write_hw_efuse_87xx(param_1,iVar3 + 1,
                                                      *(undefined1 *)(*param_2 + iVar11));
                          if (iVar4 != 0) {
                            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                      (*(undefined4 *)(param_1 + 0xfc),0,1,
                                       "[ERR]write efuse(<<1)+1\n");
                            goto LAB_000bf4e6;
                          }
                          iVar3 = iVar3 + 2;
                        }
                        uVar6 = uVar6 + 1;
                        iVar11 = iVar11 + 2;
                      } while (uVar6 != 4);
                      *(int *)(param_1 + 0x10c) = iVar3;
                      goto LAB_000bf3fa;
                    }
                    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write efuse\n");
LAB_000bf4e6:
                    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]extend efuse");
                  }
                  else {
                    iVar3 = *(int *)(param_1 + 0x10c);
                    iVar4 = write_hw_efuse_87xx(param_1,iVar3,(uVar8 >> 3 & 7) << 5 | 0xf);
                    if (iVar4 == 0) {
                      iVar4 = write_hw_efuse_87xx(param_1,iVar3 + 1,
                                                  (uVar8 >> 3 & 0xf8) * 2 + (uVar9 ^ 0xf) & 0xff);
                      if (iVar4 == 0) {
                        iVar3 = iVar3 + 2;
                        iVar11 = uVar8 + 1;
                        uVar6 = 0;
                        do {
                          if (((int)uVar9 >> (uVar6 & 0xff) & 1U) != 0) {
                            iVar4 = write_hw_efuse_87xx(param_1,iVar3,
                                                        *(undefined1 *)(*param_2 + iVar11 + -1));
                            if (iVar4 != 0) {
                              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                        (*(undefined4 *)(param_1 + 0xfc),0,1,
                                         "[ERR]write efuse(<<1)\n");
                              goto LAB_000bf466;
                            }
                            iVar4 = write_hw_efuse_87xx(param_1,iVar3 + 1,
                                                        *(undefined1 *)(*param_2 + iVar11));
                            if (iVar4 != 0) {
                              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                        (*(undefined4 *)(param_1 + 0xfc),0,1,
                                         "[ERR]write efuse(<<1)+1\n");
                              goto LAB_000bf466;
                            }
                            iVar3 = iVar3 + 2;
                          }
                          uVar6 = uVar6 + 1;
                          iVar11 = iVar11 + 2;
                        } while (uVar6 != 4);
                        *(int *)(param_1 + 0x10c) = iVar3;
                        goto LAB_000bf3fa;
                      }
                      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write efuse(+1)\n");
                    }
                    else {
                      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write efuse\n");
                    }
LAB_000bf466:
                    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]extend efuse\n");
                  }
                  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]pg efuse\n");
                  (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                            (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar7);
                  goto LAB_000bf216;
                }
LAB_000bf3fa:
                uVar8 = uVar8 + 8 & 0xffff;
              } while (uVar8 < (uint)param_2[1]);
            }
LAB_000bf584:
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar7);
            iVar2 = cnv_efuse_state_87xx(param_1,0);
            if (iVar2 == 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                         "pg_efuse_by_map_87xx");
              return 0;
            }
            return 0x44;
          }
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]chk efuse enough\n");
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar2,uVar7)
        ;
        iVar4 = 0x49;
        goto LAB_000bf216;
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar3,uVar10);
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]update eeprom mask\n");
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar2,uVar7);
  }
LAB_000bf216:
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]pg efuse\n");
  return iVar4;
}
