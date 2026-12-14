// 功能：实现 aiot_mqtt_recv：查询、读取或获取所需数据；调用 FUN_00034766、FUN_00034d38、CARRY4、core_log、FUN_00034ddc，使用字符串 "MQTT network disconnect, try to reconnecting.…"，并访问全局量 LAB_000368c2，根据条件分支处理。
// 名称：aiot_mqtt_recv
// 地址：0x367ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint aiot_mqtt_recv(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  int *piVar5;
  ushort *__s;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  byte local_6c [4];
  size_t local_68;
  undefined2 local_64;
  ushort local_62;
  ushort *local_60;
  undefined2 local_5c;
  undefined2 uStack_5a;
  undefined1 *puStack_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;

  local_68 = 0;
  local_6c[0] = 0;
  if (param_1 == (int *)0x0) {
    return 0xfffffeff;
  }
  if ((char)param_1[0x21] == '\0') {
    return 0xfffffef7;
  }
  FUN_00034766();
  if (param_1[1] == 0) {
    FUN_00034d38(param_1);
  }
  if (((char)param_1[0x14] == '\x01') && (*(char *)((int)param_1 + 0x83) == '\0')) {
    uVar11 = param_1[0x15];
    if ((char)param_1[0x18] != '\0') {
      uVar11 = param_1[0x1a] * uVar11 + uVar11 + param_1[0x19];
    }
    if (param_1[1] == 0) {
      (**(code **)(*param_1 + 0x30))(param_1[0x25]);
      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
      uVar16 = (**(code **)(*param_1 + 8))();
      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
      bVar13 = (uint)param_1[0x17] <= uVar10;
      if (uVar10 == param_1[0x17]) {
        bVar13 = (uint)param_1[0x16] <= (uint)uVar16;
      }
      if (!bVar13) {
        *(undefined8 *)(param_1 + 0x16) = uVar16;
      }
      uVar7 = param_1[0x17] + (uint)CARRY4(param_1[0x16],uVar11);
      bVar13 = uVar7 <= uVar10;
      if (uVar10 == uVar7) {
        bVar13 = param_1[0x16] + uVar11 <= (uint)uVar16;
      }
      if (bVar13) {
        core_log(*param_1,0xfffffcec,"MQTT network disconnect, try to reconnecting...\r\n");
        uVar11 = FUN_00034ddc(param_1);
        uVar16 = (**(code **)(*param_1 + 8))();
        *(undefined8 *)(param_1 + 0x16) = uVar16;
        if ((char)param_1[0x18] != '\0') {
          if (uVar11 == 0xfffffcf5) {
            iVar8 = 0;
          }
          else {
            if (0x3b < param_1[0x1a]) goto LAB_000368c2;
            iVar8 = param_1[0x1a] + 1;
          }
          param_1[0x1a] = iVar8;
        }
      }
      else {
        uVar11 = 0xfffffdfc;
      }
LAB_000368c2:
      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
      (**(code **)(*param_1 + 0x34))(param_1[0x26]);
      (**(code **)(*param_1 + 0x34))(param_1[0x25]);
      if ((int)uVar11 < 0) {
        if (uVar11 != 0xfffffcf5) goto LAB_00036a54;
        param_1[0x10] = 0;
        core_log(*param_1,0xfffffced,"MQTT network reconnect success\r\n");
        FUN_00034dc4(param_1);
      }
    }
  }
  if ((((uint)*(byte *)(param_1 + 0xf) < (uint)param_1[0x10]) &&
      (FUN_00034d38(param_1,1), (char)param_1[0x14] == '\x01')) &&
     (*(char *)((int)param_1 + 0x83) == '\0')) {
    core_log1(*param_1,0xfffffcec,"MQTT heartbeat lost %d times, try to reconnecting...\r\n",
              param_1 + 0x10);
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    (**(code **)(*param_1 + 0x30))(param_1[0x27]);
    uVar11 = FUN_00034ddc(param_1);
    (**(code **)(*param_1 + 0x34))(param_1[0x27]);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    if ((int)uVar11 < 0) {
      if (uVar11 != 0xfffffcf5) goto LAB_00036a54;
      param_1[0x10] = 0;
      core_log(*param_1,0xfffffced,"MQTT network reconnect success\r\n");
      FUN_00034dc4(param_1);
    }
  }
  (**(code **)(*param_1 + 0x30))(param_1[0x27]);
  uVar11 = FUN_0003482c(param_1,local_6c,1,param_1[0x1d]);
  if ((int)uVar11 < 0) {
    (**(code **)(*param_1 + 0x34))(param_1[0x27]);
    FUN_0003478c(param_1);
    if (uVar11 == 0xfffffdfb) {
      return 0;
    }
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    (**(code **)(*param_1 + 0x30))(param_1[0x27]);
    if (param_1[1] != 0) {
      (**(code **)(*param_1 + 0x24))(param_1 + 1);
    }
    (**(code **)(*param_1 + 0x34))(param_1[0x27]);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    return uVar11;
  }
  uVar11 = FUN_00034928(param_1,&local_68);
  sVar4 = local_68;
  puVar9 = (undefined4 *)*param_1;
  if ((int)uVar11 < 0) {
LAB_00036a16:
    (*(code *)puVar9[0xd])(param_1[0x27]);
  }
  else {
    if (local_68 != 0) {
      __s = (ushort *)(*(code *)*puVar9)(local_68,&DAT_00040f01);
      if (__s == (ushort *)0x0) {
        uVar11 = 0xfffffdff;
      }
      else {
        memset(__s,0,sVar4);
        uVar11 = FUN_0003482c(param_1,__s,sVar4,param_1[0x1d]);
        if (-1 < (int)uVar11) goto LAB_00036aa6;
        (**(code **)(*param_1 + 4))(__s);
        if (uVar11 == 0xfffffdfb) {
          uVar11 = 0xfffffcf3;
        }
      }
      puVar9 = (undefined4 *)*param_1;
      goto LAB_00036a16;
    }
    __s = (ushort *)0x0;
LAB_00036aa6:
    (**(code **)(*param_1 + 0x34))(param_1[0x27]);
    sVar4 = local_68;
    uVar7 = (uint)local_6c[0];
    param_1[0x10] = 0;
    uVar10 = uVar7 & 0xf0;
    uVar11 = local_68;
    if (uVar10 == 0x90) {
      if (__s != (ushort *)0x0) {
        if (local_68 != 0) {
          if (local_68 * -0x55555555 < 0x55555556) {
            for (puVar12 = __s; (uint)((int)puVar12 - (int)__s) < sVar4;
                puVar12 = (ushort *)((int)puVar12 + 3)) {
              uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_40 = 0;
              local_50 = 2;
              local_48 = CONCAT22(CONCAT11((char)*puVar12,*(undefined1 *)((int)puVar12 + 1)),
                                  (short)uStack_3c);
              bVar1 = (byte)puVar12[1];
              if (bVar1 < 3) {
                local_48 = CONCAT31(local_48._1_3_,bVar1);
                uStack_4c = 0;
              }
              else if (bVar1 == 0x80) {
                uStack_4c = 0xfffffcf1;
              }
              else {
                uStack_4c = 0xfffffcf0;
              }
              if ((code *)param_1[0x31] != (code *)0x0) {
                (*(code *)param_1[0x31])(param_1,&local_50,param_1[0x44]);
              }
            }
          }
LAB_00036dca:
          uVar11 = 0;
        }
LAB_00036dcc:
        (**(code **)(*param_1 + 4))(__s);
        goto LAB_00036b96;
      }
LAB_00036da4:
      uVar11 = 0;
      goto LAB_00036a54;
    }
    if (uVar10 < 0x91) {
      if (uVar10 == 0x40) {
        if (__s != (ushort *)0x0) {
          if (local_68 == 2) {
            local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_50 = 4;
            local_40 = 0;
            uStack_4c = (uint)(ushort)(*__s << 8 | *__s >> 8);
            uStack_3c = local_48;
            (**(code **)(*param_1 + 0x30))(param_1[0x29]);
            piVar5 = (int *)((int *)param_1[0x2e])[1];
            piVar3 = (int *)param_1[0x2e];
            while( true ) {
              piVar2 = piVar5;
              if (piVar3 == param_1 + 0x2d) break;
              if ((uint)*(ushort *)(piVar3 + -6) == (uStack_4c & 0xffff)) {
                FUN_00034758();
                (**(code **)(*param_1 + 4))(piVar3[-5]);
                (**(code **)(*param_1 + 4))(piVar3 + -6);
                break;
              }
              piVar5 = (int *)piVar2[1];
              piVar3 = piVar2;
            }
            (**(code **)(*param_1 + 0x34))(param_1[0x29]);
            uVar11 = 0;
            if ((code *)param_1[0x31] != (code *)0x0) {
              (*(code *)param_1[0x31])(param_1,&local_50,param_1[0x44]);
              goto LAB_00036b8a;
            }
          }
          else {
            uVar11 = 0xfffffce0;
          }
          goto LAB_00036b90;
        }
        uVar11 = 0xfffffce0;
      }
      else {
        if (uVar10 < 0x41) {
          if (uVar10 == 0x30) {
            uVar10 = (uVar7 & 7) >> 1;
            if (((__s != (ushort *)0x0) && (1 < local_68)) &&
               (-1 < (int)((uint)(local_6c[0] >> 1) << 0x1e))) {
              uStack_5a = 0;
              puStack_58 = (undefined1 *)0x0;
              local_54 = 0;
              uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_50 = 0;
              local_60 = __s + 1;
              uVar7 = (*__s & 0xff) << 8 | (uint)(*__s >> 8);
              local_5c = (undefined2)uVar7;
              uVar11 = uVar7 + 2;
              if (uVar11 <= local_68) {
                if (uVar10 == 1) {
                  if (local_68 < uVar7 + 4) goto LAB_00036ba8;
                  uVar6 = (uint)CONCAT11(*(undefined1 *)((int)__s + uVar11),
                                         *(undefined1 *)((int)__s + uVar7 + 3));
                  uVar11 = uVar7 + 4;
                }
                else {
                  uVar6 = 0;
                }
                if (-1 < (int)(((1 < local_68) - 1) - (uint)(local_68 - 2 < uVar7))) {
                  puStack_58 = (undefined1 *)((int)__s + uVar11);
                  if (uVar10 == 1) {
                    local_54 = (local_68 - uVar7) + -4;
                    local_64 = 0x240;
                    local_62 = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
                    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
                    iVar8 = FUN_0003486c(param_1,&local_64,4,param_1[0x1c]);
                    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
                    if ((iVar8 < 0) && (iVar8 != -0x206)) {
                      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
                      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
                      if (param_1[1] != 0) {
                        (**(code **)(*param_1 + 0x24))(param_1 + 1);
                      }
                      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
                      (**(code **)(*param_1 + 0x34))(param_1[0x26]);
                    }
                  }
                  else {
                    local_54 = (local_68 - uVar7) + -2;
                  }
                  if ((code *)param_1[0x35] == (code *)0x0) {
                    FUN_0003556c(param_1,local_60,local_5c,puStack_58,local_54,uVar10);
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = (*(code *)param_1[0x35])(param_1[0x36],&local_60,&local_50);
                    if (-1 < (int)uVar11) {
                      FUN_0003556c(param_1,local_50,uStack_4c & 0xffff,local_48,local_44,uVar10);
                      if ((uVar11 == 1) && (local_48 != 0)) {
                        (**(code **)(*param_1 + 4))();
                      }
                      goto LAB_00036b8a;
                    }
                    core_log(*param_1,0xfffffd00,"decompress error \r\n");
                  }
                  goto LAB_00036b90;
                }
              }
            }
LAB_00036ba8:
            uVar11 = 0xfffffce1;
            goto LAB_00036b90;
          }
        }
        else if ((uVar10 == 0x60) || ((uVar7 & 0xd0) == 0x50)) {
          if (__s != (ushort *)0x0) goto LAB_00036dca;
          goto LAB_00036da4;
        }
LAB_00036ad0:
        uVar11 = 0xfffffcf2;
        if (__s != (ushort *)0x0) goto LAB_00036dcc;
      }
    }
    else {
      if (uVar10 == 0xb0) {
        if (__s != (ushort *)0x0) {
          if (local_68 != 0) {
            if (-1 < (int)(local_68 << 0x1f)) {
              uVar14 = 0;
              uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar12 = __s;
              do {
                local_50 = 3;
                uStack_4c = CONCAT22((short)((uint)uVar14 >> 0x10),
                                     CONCAT11((char)*puVar12,*(undefined1 *)((int)puVar12 + 1)));
                local_48 = uVar11;
                local_44 = uVar15;
                local_40 = uVar14;
                uStack_3c = uVar11;
                if ((code *)param_1[0x31] != (code *)0x0) {
                  (*(code *)param_1[0x31])(param_1,&local_50,param_1[0x44]);
                }
                puVar12 = puVar12 + 1;
              } while ((uint)((int)puVar12 - (int)__s) < sVar4);
            }
            goto LAB_00036dca;
          }
          goto LAB_00036dcc;
        }
        goto LAB_00036da4;
      }
      if (uVar10 != 0xd0) goto LAB_00036ad0;
      lVar17 = (**(code **)(*param_1 + 8))();
      lVar17 = lVar17 - *(longlong *)(param_1 + 0x12);
      iVar8 = (int)((ulonglong)lVar17 >> 0x20);
      if (sVar4 != 0) {
        uVar11 = 0xfffffce2;
        goto LAB_00036b90;
      }
      bVar13 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar13 = (uint)lVar17 < 10000;
      }
      if (bVar13) {
        uVar11 = (uint)((ulonglong)(lVar17 + *(longlong *)(param_1 + 0x42)) >> 0x20);
        param_1[0x42] = (uint)(lVar17 + *(longlong *)(param_1 + 0x42)) >> 1 | uVar11 * -0x80000000;
        param_1[0x43] = uVar11 >> 1;
      }
      uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_40 = 0;
      uStack_3c = uStack_4c;
      if ((code *)param_1[0x31] != (code *)0x0) {
        local_50 = 1;
        (*(code *)param_1[0x31])(param_1,&local_50,param_1[0x44]);
      }
      local_60 = (ushort *)0x1012000;
      core_diag(*param_1,0xfffffd00,&local_60,4);
LAB_00036b8a:
      uVar11 = 0;
LAB_00036b90:
      if (__s != (ushort *)0x0) goto LAB_00036dcc;
LAB_00036b96:
      if (uVar11 == 0) goto LAB_00036da4;
    }
  }
  (**(code **)(*param_1 + 0x30))(param_1[0x26]);
  (**(code **)(*param_1 + 0x30))(param_1[0x27]);
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 0x24))(param_1 + 1);
  }
  (**(code **)(*param_1 + 0x34))(param_1[0x27]);
  (**(code **)(*param_1 + 0x34))(param_1[0x26]);
LAB_00036a54:
  FUN_0003478c(param_1);
  return uVar11;
}
