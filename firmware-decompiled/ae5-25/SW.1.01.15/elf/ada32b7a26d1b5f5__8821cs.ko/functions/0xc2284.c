// 功能：实现 pg_efuse_by_map_88xx：处理相关业务逻辑；调用 event、idle、FUN_000c1a3a、FUN_000c1104、FUN_000c1e18，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c2640，按多分支选择处理路径。
// 名称：pg_efuse_by_map_88xx
// 地址：0xc2284
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int pg_efuse_by_map_88xx(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int local_80;
  char local_39;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","pg_efuse_by_map_88xx");
  uVar8 = param_2[1];
  if (uVar8 != *(uint *)(param_1 + 0xc0)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]map size error\n");
    return 3;
  }
  if ((uVar8 & 0xf) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not multiple of 16\n");
    return 3;
  }
  if (param_2[3] != uVar8 >> 4) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mask size error\n");
    return 3;
  }
  if (*param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]map is NULL\n");
    return 0x2c;
  }
  if (param_2[2] == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mask is NULL\n");
    return 0x2c;
  }
  if (*(int *)(param_1 + 0x150) == 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
    return 0x44;
  }
  iVar3 = switch_efuse_bank_88xx(param_1,0);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank\n");
    return iVar3;
  }
  uVar8 = *(uint *)(param_1 + 0xc0);
  iVar3 = FUN_000c1a3a(param_1,&local_39);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]super_usb_chk\n");
    goto LAB_000c2640;
  }
  uVar14 = uVar8 >> 4;
  iVar4 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar14);
  if (iVar4 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated mask\n");
    iVar3 = 4;
    goto LAB_000c2640;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x54))(*(undefined4 *)(param_1 + 0x120),iVar4,0,uVar14);
  uVar12 = *(undefined4 *)(param_1 + 0xc0);
  iVar5 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar12);
  if (iVar5 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
    iVar3 = 4;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x54))
              (*(undefined4 *)(param_1 + 0x120),iVar5,0xff,uVar12);
    (**(code **)(*(int *)(param_1 + 300) + 0x54))
              (*(undefined4 *)(param_1 + 0x120),iVar4,0,param_2[3]);
    iVar3 = FUN_000c1104(param_1,iVar5);
    if (iVar3 == 0) {
      iVar16 = *param_2;
      iVar3 = param_2[2];
      if (param_2[3] != 0) {
        uVar9 = 0;
        do {
          *(undefined1 *)(iVar4 + uVar9) = *(undefined1 *)(iVar3 + uVar9);
          uVar9 = uVar9 + 1 & 0xffff;
        } while (uVar9 < (uint)param_2[3]);
      }
      bVar2 = 0;
      uVar9 = 0;
      if (param_2[1] != 0) {
        do {
          pbVar15 = (byte *)(iVar4 + (uVar9 >> 4));
          uVar13 = 0;
          do {
            uVar17 = uVar9 + uVar13 & 0xffff;
            if (*(short *)(iVar16 + uVar17) == *(short *)(iVar5 + uVar17)) {
              switch(uVar13) {
              case 0:
                bVar2 = 0x10;
                break;
              case 2:
                bVar2 = 0x20;
                break;
              case 4:
                bVar2 = 0x40;
                break;
              case 6:
                bVar2 = 0x80;
                break;
              case 8:
                bVar2 = 1;
                break;
              case 10:
                bVar2 = 2;
                break;
              case 0xc:
                bVar2 = 4;
                break;
              case 0xe:
                bVar2 = 8;
              }
              *pbVar15 = *pbVar15 & ~bVar2;
            }
            uVar13 = uVar13 + 2 & 0xffff;
          } while (uVar13 != 0x10);
          uVar9 = uVar9 + 0x10 & 0xffff;
        } while (uVar9 < (uint)param_2[1]);
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar5,uVar12);
      if (local_39 == '\0') {
        local_80 = 0;
LAB_000c2a7a:
        iVar3 = FUN_000c1e18(param_1,param_2,iVar4);
LAB_000c2a04:
        if (iVar3 == 0) {
          if (local_39 == '\0') {
            iVar3 = FUN_000c1edc(param_1,param_2,iVar4);
          }
          else {
            iVar3 = FUN_000c1edc(param_1,&local_38,iVar4);
          }
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar4,uVar14);
            if (local_39 != '\0') {
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),local_80,uVar8);
            }
            iVar3 = cnv_efuse_state_88xx(param_1,0);
            if (iVar3 == 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                         "pg_efuse_by_map_88xx");
              return 0;
            }
            return 0x44;
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]pg efuse\n");
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar4,uVar14);
          if (local_39 != '\0') {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),local_80,uVar8);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]chk efuse enough\n");
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar4,uVar14);
          if (local_39 != '\0') {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),local_80,uVar8);
          }
        }
      }
      else {
        local_80 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                             (*(undefined4 *)(param_1 + 0x120),uVar8);
        if (local_80 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated map\n");
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar4,uVar14);
          iVar3 = 4;
          goto LAB_000c2640;
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x54))
                  (*(undefined4 *)(param_1 + 0x120),local_80,0xff,uVar8);
        iVar5 = *param_2;
        uVar13 = *(uint *)(param_1 + 0xc0);
        uVar9 = uVar13 >> 4;
        if (*(char *)(param_1 + 0x214) == '\0') {
          uVar12 = *(undefined4 *)(param_1 + 0xbc);
          iVar16 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                             (*(undefined4 *)(param_1 + 0x120),uVar12);
          if (iVar16 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]local map\n");
            iVar3 = 4;
          }
          else {
            iVar3 = read_efuse_88xx(param_1,0,uVar12,iVar16);
            if (iVar3 == 0) {
              if (*(int *)(param_1 + 0x124) == 0) {
                iVar3 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                                  (*(undefined4 *)(param_1 + 0x120),uVar12);
                *(int *)(param_1 + 0x124) = iVar3;
                if (iVar3 == 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc adapter map\n");
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar16,uVar12);
                  iVar3 = 4;
                  goto LAB_000c27e0;
                }
              }
              (**(code **)(*(int *)(param_1 + 300) + 100))
                        (*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
              (**(code **)(*(int *)(param_1 + 300) + 0x50))
                        (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),iVar16,
                         uVar12);
              *(undefined1 *)(param_1 + 0x214) = 1;
              (**(code **)(*(int *)(param_1 + 300) + 0x68))
                        (*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar16,uVar12);
              goto LAB_000c258a;
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read efuse\n");
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar16,uVar12);
          }
        }
        else {
LAB_000c258a:
          iVar3 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                            (*(undefined4 *)(param_1 + 0x120),uVar9);
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated mask\n");
            iVar3 = 4;
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x54))
                      (*(undefined4 *)(param_1 + 0x120),iVar3,0,uVar9);
            iVar16 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                               (*(undefined4 *)(param_1 + 0x120),uVar13);
            if (iVar16 == 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc updated map\n");
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar3,uVar9);
              iVar3 = 4;
            }
            else {
              (**(code **)(*(int *)(param_1 + 300) + 0x54))
                        (*(undefined4 *)(param_1 + 0x120),iVar16,0xff,uVar13);
              iVar6 = FUN_000bfa80(param_1,*(undefined4 *)(param_1 + 0x124),iVar16,iVar3);
              if (iVar6 == 0) {
                if (uVar13 != 0) {
                  uVar17 = 0;
                  do {
                    uVar7 = uVar17 >> 4;
                    bVar2 = *(byte *)(iVar4 + uVar7);
                    bVar1 = *(byte *)(iVar3 + uVar7);
                    if (bVar2 != 0 || bVar1 != 0) {
                      iVar11 = local_80 + 1 + uVar17;
                      iVar6 = 0;
                      do {
                        if ((bVar2 >> (iVar6 + 4U & 0xff) & 1) == 0) {
                          if ((bVar1 >> (iVar6 + 4U & 0xff) & 1) != 0) {
                            *(undefined1 *)(uVar17 + local_80 + iVar6 * 2) =
                                 *(undefined1 *)(iVar16 + uVar17 + iVar6 * 2);
                            *(undefined1 *)(iVar11 + iVar6 * 2) =
                                 *(undefined1 *)(iVar16 + 1 + uVar17 + iVar6 * 2);
                          }
                        }
                        else {
                          *(undefined1 *)(uVar17 + local_80 + iVar6 * 2) =
                               *(undefined1 *)(iVar5 + uVar17 + iVar6 * 2);
                          *(undefined1 *)(iVar11 + iVar6 * 2) =
                               *(undefined1 *)(iVar5 + 1 + uVar17 + iVar6 * 2);
                        }
                        iVar6 = iVar6 + 1;
                      } while (iVar6 != 4);
                      iVar6 = local_80 + uVar17;
                      uVar10 = 0;
                      do {
                        if ((bVar2 >> (uVar10 & 0xff) & 1) == 0) {
                          if ((bVar1 >> (uVar10 & 0xff) & 1) != 0) {
                            *(undefined1 *)(iVar6 + 8) =
                                 *(undefined1 *)(iVar16 + 8 + uVar17 + uVar10 * 2);
                            *(undefined1 *)(iVar6 + 9) =
                                 *(undefined1 *)(iVar16 + 9 + uVar17 + uVar10 * 2);
                          }
                        }
                        else {
                          *(undefined1 *)(iVar6 + 8) =
                               *(undefined1 *)(iVar5 + 8 + uVar17 + uVar10 * 2);
                          *(undefined1 *)(iVar6 + 9) =
                               *(undefined1 *)(iVar5 + 9 + uVar17 + uVar10 * 2);
                        }
                        uVar10 = uVar10 + 1;
                        iVar6 = iVar6 + 2;
                      } while (uVar10 != 4);
                      *(byte *)(iVar4 + uVar7) = *(byte *)(iVar4 + uVar7) | bVar1;
                    }
                    uVar17 = uVar17 + 0x10;
                  } while (uVar17 < uVar13);
                }
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar3,uVar9);
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar16,uVar13);
                local_38 = local_80;
                local_34 = uVar8;
                local_30 = iVar4;
                local_2c = uVar14;
                if (local_39 == '\0') goto LAB_000c2a7a;
                iVar3 = FUN_000c1e18(param_1,&local_38,iVar4);
                goto LAB_000c2a04;
              }
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar3,uVar9);
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar16,uVar13);
              iVar3 = 0x48;
            }
          }
        }
LAB_000c27e0:
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]gen eeprom mask/map\n");
        (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar4,uVar14)
        ;
        (**(code **)(*(int *)(param_1 + 300) + 0x48))
                  (*(undefined4 *)(param_1 + 0x120),local_80,uVar8);
      }
      goto LAB_000c2640;
    }
    (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar5,uVar12);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]update eeprom mask\n");
  (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar4,uVar14);
LAB_000c2640:
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]pg efuse\n");
  return iVar3;
}
