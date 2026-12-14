// 功能：L2CAP 信令入口解析器：读取信令码/标识/长度并分发连接、配置、断开、信用和 LE 连接参数更新等请求，完成信道查找或分配及应答。
// 名称：FUN_00060616
// 地址：0x60616
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00060616(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar15;
  byte *pbVar14;
  byte bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined1 uVar22;
  undefined1 auStack_3c [16];

  uVar3 = little_endian_read_16(param_2,0);
  uVar3 = uVar3 & 0xfff;
  iVar5 = hci_connection_for_handle(uVar3);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xc) == 0xff) {
    uVar6 = little_endian_read_16(param_2,6);
    if (uVar6 == 1) {
      if (param_3 != 8) {
        uVar6 = 8;
        do {
          iVar5 = little_endian_read_16(param_2,uVar6 + 2);
          uVar7 = iVar5 + uVar6 + 4;
          if (param_3 < uVar7) break;
          iVar8 = param_2 + uVar6;
          bVar16 = *(byte *)(param_2 + uVar6);
          cVar1 = *(char *)(iVar8 + 1);
          uVar6 = little_endian_read_16(iVar8,2);
          iVar5 = DAT_0015a32c;
          if (bVar16 - 1 < 0xb && bVar16 != 9) {
            switch(bVar16) {
            case 2:
              if (uVar6 != 4) goto joined_r0x000607a4;
              uVar6 = little_endian_read_16(iVar8,4);
              uVar4 = little_endian_read_16(iVar8,6);
              l2cap_debug_incoming_signal(iVar8);
              linked_list_iterator_init(auStack_3c,&DAT_0015a2e8);
              do {
                iVar8 = linked_list_iterator_has_next(auStack_3c);
                iVar5 = DAT_0015a32c;
                if (iVar8 == 0) {
                  if (DAT_0015a32c < 3) {
                    iVar8 = DAT_0015a32c * 10;
                    DAT_0015a32c = DAT_0015a32c + 1;
                    (&DAT_0015a2c6)[iVar8] = cVar1;
                    *(undefined2 *)(&DAT_0015a2c8 + iVar8) = uVar4;
                    (&DAT_0015a2ca)[iVar8] = 2;
                    (&DAT_0015a2cc)[iVar5 * 5] = 2;
                    (&DAT_0015a2c4)[iVar5 * 5] = uVar3;
                    FUN_0005ead4();
                  }
                  goto LAB_000607a8;
                }
                iVar5 = linked_list_iterator_next(auStack_3c);
              } while (*(ushort *)(iVar5 + 4) != uVar6);
              iVar8 = hci_connection_for_handle(uVar3);
              if (iVar8 != 0) {
                iVar8 = FUN_0005e324(*(undefined4 *)(iVar5 + 0xc),iVar8 + 4,uVar6,
                                     *(undefined2 *)(iVar5 + 6),*(undefined4 *)(iVar5 + 0x10));
                iVar5 = DAT_0015a32c;
                if (iVar8 == 0) {
                  if (DAT_0015a32c < 3) {
                    iVar8 = DAT_0015a32c * 10;
                    DAT_0015a32c = DAT_0015a32c + 1;
                    (&DAT_0015a2c6)[iVar8] = cVar1;
                    *(undefined2 *)(&DAT_0015a2c8 + iVar8) = uVar4;
                    (&DAT_0015a2ca)[iVar8] = 2;
                    (&DAT_0015a2cc)[iVar5 * 5] = 4;
                    (&DAT_0015a2c4)[iVar5 * 5] = uVar3;
                    FUN_0005ead4();
                  }
                }
                else {
                  *(ushort *)(iVar8 + 0x28) = uVar3;
                  *(undefined2 *)(iVar8 + 0x2c) = uVar4;
                  *(char *)(iVar8 + 0x2a) = cVar1;
                  uVar2 = *(ushort *)(iVar8 + 0x2e);
                  uVar6 = l2cap_max_mtu();
                  if (uVar6 < uVar2) {
                    uVar4 = l2cap_max_mtu();
                    *(undefined2 *)(iVar8 + 0x2e) = uVar4;
                  }
                  *(undefined8 *)(iVar8 + 0x14) = 0xa00000000005;
                  linked_list_add(&DAT_0015a2e4,iVar8);
                  gap_request_security_level(uVar3,*(undefined4 *)(iVar8 + 0x38));
                }
              }
              break;
            default:
              uVar6 = little_endian_read_16(iVar8,4);
              linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
              if ((bVar16 & 1) == 0) {
                do {
                  iVar5 = linked_list_iterator_has_next(auStack_3c);
                  if (iVar5 == 0) goto LAB_000607a8;
                  iVar5 = linked_list_iterator_next(auStack_3c);
                } while ((((*(uint *)(iVar5 + 4) & 0xfffffffd) != 0) ||
                         (*(ushort *)(iVar5 + 0x28) != uVar3)) ||
                        (l2cap_debug_incoming_signal(iVar8), *(ushort *)(iVar5 + 8) != uVar6));
                FUN_000600b8(iVar5,iVar8);
              }
              else {
                do {
                  iVar5 = linked_list_iterator_has_next(auStack_3c);
                  if (iVar5 == 0) goto LAB_000607a8;
                  iVar5 = linked_list_iterator_next(auStack_3c);
                } while ((((*(uint *)(iVar5 + 4) & 0xfffffffd) != 0) ||
                         (*(ushort *)(iVar5 + 0x28) != uVar3)) ||
                        (l2cap_debug_incoming_signal(iVar8), *(char *)(iVar5 + 0x2b) != cVar1));
                FUN_000600b8(iVar5,iVar8);
              }
              break;
            case 8:
              if (DAT_0015a32c < 3) {
                uVar22 = 8;
                goto LAB_000608ba;
              }
              break;
            case 10:
              if (uVar6 != 2) goto joined_r0x000607a4;
              uVar4 = little_endian_read_16(iVar8,4);
              iVar5 = DAT_0015a32c;
              if (DAT_0015a32c < 3) {
                iVar13 = DAT_0015a32c * 10;
                iVar8 = DAT_0015a32c * 5;
                DAT_0015a32c = DAT_0015a32c + 1;
                (&DAT_0015a2c4)[iVar8] = uVar3;
                (&DAT_0015a2ca)[iVar13] = 10;
                (&DAT_0015a2c6)[iVar13] = cVar1;
                (&DAT_0015a2cc)[iVar5 * 5] = uVar4;
                *(undefined2 *)(&DAT_0015a2c8 + iVar13) = 0;
                FUN_0005ead4();
              }
              break;
            case 0xb:
              iVar5 = hci_connection_for_handle(uVar3);
              if ((iVar5 != 0) && (*(int *)(iVar5 + 0x338) == 2)) {
                *(undefined2 *)(iVar5 + 0x33c) = 0;
                if (5 < uVar6) {
                  iVar13 = little_endian_read_16(iVar8,4);
                  iVar18 = little_endian_read_16(iVar8,6);
                  if (iVar18 == 0 && iVar13 == 2) {
                    uVar4 = little_endian_read_16(iVar8,8);
                    *(undefined2 *)(iVar5 + 0x33c) = uVar4;
                  }
                }
                *(undefined4 *)(iVar5 + 0x338) = 3;
                linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
LAB_0006084e:
                iVar8 = linked_list_iterator_has_next(auStack_3c);
                if (iVar8 != 0) {
                  iVar8 = linked_list_iterator_next(auStack_3c);
                  if (((*(uint *)(iVar8 + 4) & 0xfffffffd) == 0) &&
                     (*(ushort *)(iVar8 + 0x28) == uVar3)) {
                    if (*(int *)(iVar8 + 0x14) == 7) {
                      *(undefined4 *)(iVar8 + 0x14) = 9;
                      FUN_0005e08c();
                    }
                    else if (*(int *)(iVar8 + 0x14) == 8) {
                      if ((*(int *)(iVar8 + 0x5c) == 3) &&
                         (-1 < (int)((uint)*(ushort *)(iVar5 + 0x33c) << 0x1c))) {
                        if (*(char *)(iVar8 + 0x6d) != '\0') {
                          *(undefined4 *)(iVar8 + 0x14) = 1;
                          FUN_0005de54(iVar8,0x68);
                          linked_list_remove(&DAT_0015a2e4,iVar8);
                          libMessageCancel(0x5e19d,iVar8);
                          libMessageCancel(0x5f659,iVar8);
                          libMessageCancel(0x5f6e9,iVar8);
                          btFree(iVar8);
                          goto LAB_0006084e;
                        }
                        *(undefined4 *)(iVar8 + 0x5c) = 0;
                      }
                      *(undefined4 *)(iVar8 + 0x14) = 0xe;
                    }
                  }
                  goto LAB_0006084e;
                }
              }
            }
          }
          else {
joined_r0x000607a4:
            if (DAT_0015a32c < 3) {
              uVar22 = 1;
LAB_000608ba:
              iVar8 = DAT_0015a32c * 10;
              DAT_0015a32c = DAT_0015a32c + 1;
              (&DAT_0015a2c6)[iVar8] = cVar1;
              (&DAT_0015a2ca)[iVar8] = uVar22;
              *(undefined2 *)(&DAT_0015a2c8 + iVar8) = 0;
              (&DAT_0015a2cc)[iVar5 * 5] = 0;
              (&DAT_0015a2c4)[iVar5 * 5] = uVar3;
              FUN_0005ead4();
            }
          }
LAB_000607a8:
          uVar6 = uVar7 & 0xffff;
        } while (uVar6 < param_3);
      }
    }
    else if (uVar6 == 2) {
      linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
      do {
        iVar5 = linked_list_iterator_has_next(auStack_3c);
        if (iVar5 == 0) goto LAB_00060652;
        iVar5 = linked_list_iterator_next(auStack_3c);
      } while (*(short *)(iVar5 + 8) != 2);
      if (*(code **)(iVar5 + 0xc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xc))(0xf,uVar3,param_2 + 8,param_3 - 8 & 0xffff);
      }
    }
    else if (0x3f < uVar6) {
      linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
      do {
        iVar5 = linked_list_iterator_has_next(auStack_3c);
        if (iVar5 == 0) goto LAB_00060652;
        iVar5 = linked_list_iterator_next(auStack_3c);
      } while (uVar6 != *(ushort *)(iVar5 + 8));
      if (*(int *)(iVar5 + 0x5c) == 3) {
        if (*(char *)(iVar5 + 0x6e) == '\0') {
          if (param_3 < 10) goto LAB_00060652;
          iVar8 = 0;
        }
        else {
          if (param_3 < 0xc) goto LAB_00060652;
          uVar6 = 0;
          pbVar15 = (byte *)(param_2 + 4);
          do {
            pbVar14 = pbVar15 + 1;
            uVar6 = (uint)*(ushort *)(&DAT_0009fe38 + ((*pbVar15 ^ uVar6) & 0xff) * 2) ^ uVar6 >> 8;
            pbVar15 = pbVar14;
          } while (pbVar14 != (byte *)((param_3 - 7 & 0xffff) + 5 + param_2));
          uVar7 = little_endian_read_16(param_2,param_3 - 2);
          if (uVar6 != uVar7) goto LAB_00060652;
          iVar8 = 2;
        }
        uVar6 = little_endian_read_16(param_2,8);
        uVar7 = (uVar6 & 0x3fff) >> 8;
        uVar21 = -((int)(uVar6 << 0x18) >> 0x1f);
        if ((uVar6 & 1) == 0) {
          iVar13 = (int)uVar6 >> 0xe;
          FUN_0005e3ec(iVar5,uVar7);
          if (uVar21 != 0) {
            *(undefined1 *)(iVar5 + 0x71) = 0;
            *(undefined1 *)(iVar5 + 0x74) = *(undefined1 *)(iVar5 + 0x72);
          }
          uVar7 = (uint)*(ushort *)(iVar5 + 0x60);
          uVar21 = (param_3 - 10) - iVar8;
          if (1 < iVar13 - 2U) {
            uVar7 = uVar7 + 2;
          }
          uVar17 = uVar21 & 0xffff;
          if (1 < iVar13 - 2U) {
            uVar7 = uVar7 & 0xffff;
          }
          if (uVar17 <= uVar7) {
            uVar6 = (uVar6 & 0x7f) >> 1;
            if (uVar6 == *(byte *)(iVar5 + 0x79)) {
              bVar16 = (char)uVar6 + 1U & 0x3f;
              *(byte *)(iVar5 + 0x79) = bVar16;
              *(byte *)(iVar5 + 0x7a) = bVar16;
              FUN_0005dfd0(iVar5,iVar13);
              while( true ) {
                uVar6 = (uint)*(byte *)(iVar5 + 0x78);
                iVar13 = *(int *)(iVar5 + 0x84);
                iVar8 = iVar13 + uVar6 * 8;
                if (*(char *)(iVar8 + 6) == '\0') break;
                bVar16 = *(char *)(iVar5 + 0x79) + 1U & 0x3f;
                *(byte *)(iVar5 + 0x79) = bVar16;
                *(byte *)(iVar5 + 0x7a) = bVar16;
                *(undefined1 *)(iVar8 + 6) = 0;
                FUN_0005dfd0(iVar5,*(undefined4 *)(iVar13 + uVar6 * 8),
                             *(int *)(iVar5 + 0x94) + uVar6,*(undefined2 *)(iVar8 + 4));
                uVar6 = uVar6 + 1;
                if (*(byte *)(iVar5 + 0x77) <= uVar6) {
                  uVar6 = 0;
                }
                *(char *)(iVar5 + 0x78) = (char)uVar6;
              }
              *(undefined1 *)(iVar5 + 0x7c) = 1;
            }
            else {
              uVar6 = uVar6 - *(byte *)(iVar5 + 0x79);
              if ((uVar6 & 0x3e) == 0) {
                iVar18 = *(int *)(iVar5 + 0x84);
                iVar8 = (uVar6 & 0x3f) + (uint)*(byte *)(iVar5 + 0x78) + -1;
                if ((int)(uint)*(byte *)(iVar5 + 0x77) < iVar8) {
                  iVar8 = iVar8 - (uint)*(byte *)(iVar5 + 0x77);
                }
                iVar19 = iVar18 + iVar8 * 8;
                if (*(char *)(iVar19 + 6) == '\0') {
                  *(undefined1 *)(iVar19 + 6) = 1;
                  iVar20 = *(int *)(iVar5 + 0x94);
                  *(int *)(iVar18 + iVar8 * 8) = iVar13;
                  *(short *)(iVar19 + 4) = (short)uVar21;
                  memcpy((void *)(iVar8 + iVar20),(void *)(param_2 + 10),uVar17);
                }
                *(undefined1 *)(iVar5 + 0x80) = 1;
              }
              else {
                *(undefined1 *)(iVar5 + 0x7f) = 1;
              }
            }
          }
        }
        else {
          uVar17 = (uVar6 & 0xf) >> 2;
          uVar6 = -((int)(uVar6 << 0x1b) >> 0x1f);
          if (uVar17 == 1) {
            FUN_0005e3ec(iVar5,uVar7);
          }
          else {
            if (uVar17 == 3) {
              if (uVar6 != 0) {
                FUN_0005e3ec(iVar5,uVar7);
              }
              if (*(byte *)(iVar5 + 0x6f) != 0) {
                iVar8 = *(int *)(iVar5 + 0x88);
                uVar21 = 0;
                do {
                  uVar21 = uVar21 + 1;
                  if (*(byte *)(iVar8 + 6) == uVar7) {
                    *(char *)(iVar5 + 0x81) = (char)uVar6;
                    *(undefined1 *)(iVar8 + 8) = 1;
                    *(undefined1 *)(iVar5 + 0x76) = 1;
                    break;
                  }
                  iVar8 = iVar8 + 0xc;
                } while (uVar21 != *(byte *)(iVar5 + 0x6f));
              }
              goto LAB_00060652;
            }
            if ((uVar17 != 0) || (FUN_0005e3ec(iVar5,uVar7), (uVar21 & uVar6) != 0))
            goto LAB_00060652;
            if (uVar6 != 0) {
              uVar6 = (uint)*(byte *)(iVar5 + 0x77);
              iVar8 = 0;
              iVar13 = 0;
              while (iVar8 < (int)uVar6) {
                iVar18 = (uint)*(byte *)(iVar5 + 0x78) + iVar8;
                iVar8 = iVar8 + 1;
                if ((int)uVar6 <= iVar18) {
                  iVar18 = iVar18 - uVar6;
                }
                if (*(char *)(*(int *)(iVar5 + 0x84) + iVar18 * 8 + 6) != '\0') {
                  iVar13 = iVar13 + 1;
                }
              }
              if (iVar13 == 0) {
                *(undefined1 *)(iVar5 + 0x7c) = 1;
              }
              else {
                *(undefined1 *)(iVar5 + 0x80) = 1;
              }
              *(undefined1 *)(iVar5 + 0x81) = 1;
              goto LAB_00060652;
            }
            if (uVar21 == 0) goto LAB_00060652;
            libMessageCancel(0x5f6e9,iVar5);
            if (*(char *)(iVar5 + 0x71) != '\0') {
              libMessageSendLater(0x5f659,iVar5,*(undefined2 *)(iVar5 + 0x62));
            }
          }
          *(undefined1 *)(iVar5 + 0x71) = 0;
          *(undefined1 *)(iVar5 + 0x74) = *(undefined1 *)(iVar5 + 0x72);
        }
      }
      else {
        (**(code **)(iVar5 + 0xc))(7,uVar6,param_2 + 8,param_3 - 8 & 0xffff);
      }
    }
  }
  else {
    iVar5 = little_endian_read_16(param_2,6);
    if (iVar5 == 5) {
      uVar22 = *(undefined1 *)(param_2 + 9);
      iVar5 = little_endian_read_16(param_2,10);
      if (iVar5 + 0xb < (int)param_3) {
        iVar5 = param_2 + 8;
        cVar1 = *(char *)(param_2 + 8);
        uVar6 = little_endian_read_16(iVar5,2);
        if (cVar1 == '\x12') {
          if (7 < uVar6) {
            iVar8 = hci_connection_for_handle(uVar3);
            if (iVar8 == 0) goto LAB_00060652;
            bVar16 = *(byte *)(iVar8 + 0x20);
            if ((bVar16 & 1) == 0) {
              uVar9 = little_endian_read_16(iVar5,4);
              uVar10 = little_endian_read_16(iVar5,6);
              uVar11 = little_endian_read_16(iVar5,8);
              uVar12 = little_endian_read_16(iVar5,10);
              bw_debug(bVar16 & 1,"LE_CONN_PARAM_UPDATE_REQ,H:%04x,%d %d %d %d",
                       *(undefined2 *)(iVar8 + 10),uVar9,uVar10,uVar11,uVar12);
              *(undefined4 *)(iVar8 + 0x328) = 2;
              *(ulonglong *)(iVar8 + 0x32e) =
                   CONCAT26((short)uVar12,
                            CONCAT24((short)uVar11,CONCAT22((short)uVar10,(short)uVar9)));
              *(undefined1 *)(iVar8 + 0x32c) = uVar22;
              goto LAB_00060652;
            }
          }
        }
        else if ((cVar1 == '\x13') || (cVar1 == '\a')) goto LAB_00060652;
        iVar5 = DAT_0015a32c;
        if (DAT_0015a32c < 3) {
          iVar13 = DAT_0015a32c * 10;
          iVar8 = DAT_0015a32c * 5;
          DAT_0015a32c = DAT_0015a32c + 1;
          (&DAT_0015a2c4)[iVar8] = uVar3;
          (&DAT_0015a2c6)[iVar13] = uVar22;
          (&DAT_0015a2ca)[iVar13] = 0x1f;
          *(undefined2 *)(&DAT_0015a2c8 + iVar13) = 0;
          (&DAT_0015a2cc)[iVar5 * 5] = 0;
          FUN_0005ead4();
        }
      }
    }
    else if (iVar5 == 6) {
      linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
      do {
        iVar5 = linked_list_iterator_has_next(auStack_3c);
        if (iVar5 == 0) goto LAB_00060652;
        iVar5 = linked_list_iterator_next(auStack_3c);
      } while (*(short *)(iVar5 + 8) != 6);
      if (*(code **)(iVar5 + 0xc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xc))(0xc,uVar3,param_2 + 8,param_3 - 8 & 0xffff);
      }
    }
    else if (iVar5 == 4) {
      linked_list_iterator_init(auStack_3c,&DAT_0015a2e4);
      do {
        iVar5 = linked_list_iterator_has_next(auStack_3c);
        if (iVar5 == 0) goto LAB_00060652;
        iVar5 = linked_list_iterator_next(auStack_3c);
      } while (*(short *)(iVar5 + 8) != 4);
      if (*(code **)(iVar5 + 0xc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xc))(0xb,uVar3,param_2 + 8,param_3 - 8 & 0xffff);
      }
    }
  }
LAB_00060652:
  FUN_0005ead4();
  return;
}
