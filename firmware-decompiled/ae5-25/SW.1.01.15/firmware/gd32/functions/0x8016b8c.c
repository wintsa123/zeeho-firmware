// 功能：处理 0x22 多数据标识读取。逐项查描述符、判定访问条件并获取长度和内容，将标识及结果顺序写入响应，挂起时保留进度。
// 名称：FUN_08016b8c
// 地址：0x8016b8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08016b8c(int *param_1,int *param_2)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_38;
  char local_2f;
  ushort local_2e;
  char *local_2c [2];

  local_2c[0] = (char *)0x0;
  uVar1 = *(ushort *)(param_1 + 1);
  if ((uVar1 & 1) == 0) {
    cVar9 = '\x13';
  }
  else {
    iVar11 = uVar1 - 1;
    if (uVar1 == 1) {
      cVar9 = '\x13';
    }
    else {
      uVar12 = (iVar11 - (iVar11 >> 0x1f) & 0x1ffffU) >> 1;
      if (DAT_200008e4 == 0) {
        uVar7 = 0;
        local_38 = 0;
        uVar13 = 1;
        sVar3 = 0;
      }
      else {
        uVar13 = (uint)_DAT_200008f0;
        uVar7 = (uint)_DAT_200008f4;
        local_38 = (uint)_DAT_200008f8;
        sVar3 = _DAT_200008f2;
      }
      if (uVar7 < uVar12) {
        iVar11 = uVar7 * 2 + 1;
        bVar8 = true;
        bVar2 = DAT_200008e4;
        do {
          while( true ) {
            iVar5 = FUN_080162e0(CONCAT11(*(undefined1 *)(*param_1 + iVar11),
                                          *(undefined1 *)(*param_1 + iVar11 + 1)),local_2c);
            pcVar4 = local_2c[0];
            if (iVar5 != 0) break;
            uVar7 = uVar7 + 1 & 0xffff;
            if (uVar12 == uVar7) {
              cVar9 = '\0';
LAB_08016e6e:
              if (bVar8) {
                cVar9 = '1';
                goto LAB_08016e46;
              }
              if (cVar9 == '\0') {
                *(short *)(param_2 + 1) = (short)uVar13;
                goto LAB_08016e46;
              }
              uVar6 = 0;
              goto LAB_08016dce;
            }
            iVar11 = iVar11 + 2;
          }
          if (local_2c[0][0x3c] == '\0') {
            bVar8 = *(char *)(**(int **)(local_2c[0] + 8) + 0x3d) == '\0';
          }
          else {
            bVar8 = false;
          }
          if (*(undefined4 **)(*(int *)(local_2c[0] + 4) + 4) == (undefined4 *)0x0) {
            cVar9 = '1';
          }
          else if ((((*(int *)(local_2c[0] + 0x14) != 0) || (*local_2c[0] == '\x04')) &&
                   (*(int *)(local_2c[0] + 0x18) != 0)) || (bVar8)) {
            iVar5 = FUN_080164e8(**(undefined4 **)(*(int *)(local_2c[0] + 4) + 4));
            if (iVar5 == 0) {
              cVar9 = '~';
            }
            else {
              iVar5 = FUN_0801652c(*(undefined4 *)(*(int *)(*(int *)(pcVar4 + 4) + 4) + 4));
              if (iVar5 == 0) {
                cVar9 = '3';
              }
              else if (bVar8) {
                if (sVar3 == 0) {
                  uVar10 = uVar13 + 1;
                  if (uVar10 < *(ushort *)(param_2 + 1)) {
                    *(char *)(*param_2 + uVar13) = (char)((ushort)*(undefined2 *)(pcVar4 + 2) >> 8);
                    uVar13 = uVar13 + 2 & 0xffff;
                    *(char *)(*param_2 + (uVar10 & 0xffff)) = (char)*(undefined2 *)(pcVar4 + 2);
                    cVar9 = '\0';
                  }
                  else {
                    cVar9 = '1';
                  }
                }
                else {
                  cVar9 = '\0';
                }
              }
              else {
                cVar9 = '\0';
                if (sVar3 == 0) {
                  local_2f = '\0';
                  bVar8 = (byte)(bVar2 - 1) < 2;
                  if ((bVar2 < 2) && (*pcVar4 != '\x04')) {
                    iVar5 = (**(code **)(pcVar4 + 0x14))(bVar8,&local_2f);
                    if (*pcVar4 != '\x02') {
                      if ((*pcVar4 == '\x03') && (iVar5 != 10)) {
LAB_08016d26:
                        if ((iVar5 == 0) && (local_2f == '\0')) goto LAB_08016c84;
                      }
                      cVar9 = '\"';
                      goto LAB_08016c22;
                    }
                    if (iVar5 != 10) {
                      bVar8 = false;
                      bVar2 = 0;
                      goto LAB_08016d26;
                    }
                    bVar2 = 1;
                  }
                  else {
LAB_08016c84:
                    local_2e = 0;
                    if (*(char *)(*(int *)(pcVar4 + 4) + 1) == '\0') {
                      if (*(code **)(pcVar4 + 0x10) == (code *)0x0) goto LAB_08016c9e;
                      if (bVar2 != 0) {
                        local_2e = (ushort)local_38;
                        goto LAB_08016c9e;
                      }
                      iVar5 = (**(code **)(pcVar4 + 0x10))(&local_2e);
                      if (iVar5 == 0) goto LAB_08016c9e;
                      local_2f = '\"';
                    }
                    else {
                      local_2e = *(ushort *)(pcVar4 + 0xc);
LAB_08016c9e:
                      if (local_2e + uVar13 + 1 < (uint)*(ushort *)(param_2 + 1)) {
                        *(char *)(*param_2 + uVar13) =
                             (char)((ushort)*(undefined2 *)(pcVar4 + 2) >> 8);
                        uVar10 = uVar13 + 2 & 0xffff;
                        *(char *)(*param_2 + (uVar13 + 1 & 0xffff)) =
                             (char)*(undefined2 *)(pcVar4 + 2);
                        if ((byte)(*pcVar4 - 3U) < 2) {
                          iVar5 = (**(code **)(pcVar4 + 0x18))(*param_2 + uVar10);
                          if (iVar5 != 0) goto LAB_08016ce8;
                          uVar13 = uVar10 + local_2e & 0xffff;
                          bVar2 = 0;
                        }
                        else if (*pcVar4 == '\x02') {
                          iVar5 = (**(code **)(pcVar4 + 0x18))(bVar8,*param_2 + uVar10);
                          if (iVar5 == 10) {
                            local_2f = 'x';
                            bVar2 = 2;
                            local_38 = (uint)local_2e;
                          }
                          else {
                            uVar13 = local_2e + uVar10 & 0xffff;
                            if (iVar5 != 0) goto LAB_08016cf2;
                            bVar2 = 0;
                          }
                        }
                        else {
LAB_08016ce8:
                          uVar13 = uVar10 + local_2e & 0xffff;
LAB_08016cf2:
                          local_2f = '\"';
                        }
                      }
                      else {
                        local_2f = '1';
                      }
                    }
                    cVar9 = local_2f;
                    if (local_2f != 'x') goto LAB_08016c22;
                  }
                  uVar6 = *(undefined2 *)(pcVar4 + 2);
                  _DAT_200008f4 = (ushort)uVar7;
                  cVar9 = 'x';
                  goto LAB_08016dce;
                }
              }
            }
          }
          else {
            cVar9 = '1';
          }
LAB_08016c22:
          uVar7 = uVar7 + 1 & 0xffff;
          if (uVar12 == uVar7) {
            bVar8 = false;
            goto LAB_08016e6e;
          }
          iVar11 = iVar11 + 2;
          if (cVar9 != '\0') goto LAB_08016e3c;
          sVar3 = 0;
          bVar8 = false;
        } while( true );
      }
      cVar9 = '1';
    }
  }
LAB_08016e46:
  DAT_200008e4 = 0;
  _DAT_200008f2 = 0;
  FUN_08015578(cVar9);
  return;
LAB_08016e3c:
  uVar6 = 0;
LAB_08016dce:
  if (cVar9 == 'x') {
    DAT_200008e4 = bVar2;
    _DAT_200008e8 = param_1;
    _DAT_200008ec = param_2;
    _DAT_200008f0 = (short)uVar13;
    _DAT_200008f2 = 0;
    _DAT_200008f6 = uVar6;
    _DAT_200008f8 = (ushort)local_38;
    return;
  }
  goto LAB_08016e46;
}
