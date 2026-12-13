// 功能：功能未能确认；可见对 hci_can_send_acl_packet_now、hci_disconnect_security_block 的调用。
// 名称：FUN_0005ead4
// 地址：0x5ead4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0005ead4(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  short sVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ushort uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined1 auStack_48 [12];
  undefined8 local_3c;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;

  while ((uVar3 = DAT_0015a2c4, DAT_0015a32c != 0 &&
         (iVar8 = hci_can_send_acl_packet_now(DAT_0015a2c4), sVar5 = DAT_0015a2cc,
         uVar4 = DAT_0015a2ca, uVar7 = _DAT_0015a2c8, uVar2 = DAT_0015a2c6, iVar8 != 0))) {
    DAT_0015a32c = DAT_0015a32c + -1;
    if (0 < DAT_0015a32c) {
      uVar15 = 0;
      do {
        iVar8 = uVar15 * 10;
        uVar13 = uVar15 + 1 & 0xffff;
        uVar16 = *(undefined4 *)((int)&DAT_0015a2d2 + iVar8);
        *(undefined4 *)(&DAT_0015a2c4 + uVar15 * 5) = *(undefined4 *)((int)&DAT_0015a2ce + iVar8);
        *(undefined4 *)(&DAT_0015a2c8 + iVar8) = uVar16;
        (&DAT_0015a2cc)[uVar15 * 5] = (&DAT_0015a2d6)[uVar15 * 5];
        uVar15 = uVar13;
      } while ((int)uVar13 < DAT_0015a32c);
    }
    switch(uVar4) {
    case 1:
      FUN_0005df48(uVar3,1,uVar2,sVar5,0,0);
      break;
    case 2:
      FUN_0005df48(uVar3,3,uVar2,uVar7,0,sVar5,0);
      if (sVar5 == 3) {
        hci_disconnect_security_block(uVar3);
      }
      break;
    case 8:
      FUN_0005df48(uVar3,9,uVar2,0,0);
      break;
    case 10:
      if (sVar5 == 2) {
        local_3c = CONCAT44(local_3c._4_4_,0x2a8);
        FUN_0005df48(uVar3,0xb,uVar2,2,0,4,&local_3c);
      }
      else if (sVar5 == 3) {
        local_3c = 6;
        FUN_0005df48(uVar3,0xb,uVar2,3,0,8,&local_3c);
      }
      else if (sVar5 == 1) {
        uVar7 = hci_max_acl_data_packet_length();
        local_3c = CONCAT62(local_3c._2_6_,uVar7);
        FUN_0005df48(uVar3,0xb,uVar2,1,0,2,&local_3c);
      }
      else {
        FUN_0005df48(uVar3,0xb,uVar2,sVar5,1,0,0);
      }
      break;
    case 0x1f:
      FUN_0005df8c(uVar3,1,uVar2,sVar5,0,0);
    }
  }
  linked_list_iterator_init(auStack_48,&DAT_0015a2e4);
  hci_connections_get_iterator(auStack_48);
  do {
    iVar8 = linked_list_iterator_has_next(auStack_48);
    if (iVar8 == 0) goto LAB_0005ed12;
    iVar8 = linked_list_iterator_next(auStack_48);
  } while (*(int *)(iVar8 + 0x338) != 1);
  iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 10));
  if (iVar14 != 0) {
    *(undefined4 *)(iVar8 + 0x338) = 2;
    if (DAT_000d765a == -1) {
      DAT_000d765a = '\x01';
    }
    else {
      DAT_000d765a = DAT_000d765a + '\x01';
    }
    FUN_0005df48(*(undefined2 *)(iVar8 + 10),10,DAT_000d765a,2);
    return;
  }
LAB_0005ed12:
  linked_list_iterator_init(auStack_48,&DAT_0015a2e4);
LAB_0005ed2e:
  do {
    iVar8 = linked_list_iterator_has_next(auStack_48);
    if (iVar8 == 0) {
      hci_connections_get_iterator(auStack_48);
LAB_0005f176:
      do {
        iVar8 = linked_list_iterator_has_next(auStack_48);
        while( true ) {
          if (iVar8 == 0) {
            return;
          }
          iVar8 = linked_list_iterator_next(auStack_48);
          if ((1 < *(uint *)(iVar8 + 0xc)) ||
             (iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 10)), iVar14 == 0))
          goto LAB_0005f176;
          iVar14 = *(int *)(iVar8 + 0x328);
          if (iVar14 == 2) break;
          if (iVar14 == 4) {
            *(undefined4 *)(iVar8 + 0x328) = 0;
            FUN_0005df8c(*(undefined2 *)(iVar8 + 10),0x13,*(undefined1 *)(iVar8 + 0x32c),1);
            goto LAB_0005f176;
          }
          if (iVar14 != 1) goto LAB_0005f176;
          *(undefined4 *)(iVar8 + 0x328) = 0;
          FUN_0005df8c(*(undefined2 *)(iVar8 + 10),0x12,*(undefined1 *)(iVar8 + 0x32c),
                       *(undefined2 *)(iVar8 + 0x32e),*(undefined2 *)(iVar8 + 0x330),
                       *(undefined2 *)(iVar8 + 0x332),*(undefined2 *)(iVar8 + 0x334));
          iVar8 = linked_list_iterator_has_next(auStack_48);
        }
        bw_debug(0,"LE_CONN_PARAM_UPDATE_RSP %04X",*(undefined2 *)(iVar8 + 10));
        *(undefined4 *)(iVar8 + 0x328) = 3;
        FUN_0005df8c(*(undefined2 *)(iVar8 + 10),0x13,*(undefined1 *)(iVar8 + 0x32c),0);
      } while( true );
    }
    iVar8 = linked_list_iterator_next(auStack_48);
  } while (*(int *)(iVar8 + 4) != 0);
  switch(*(undefined4 *)(iVar8 + 0x14)) {
  case 2:
    lib_gap_inquiry_name_stop();
    iVar14 = hci_can_send_command_packet_now();
    if (iVar14 == 0) break;
    *(undefined4 *)(iVar8 + 0x14) = 3;
    puVar1 = (undefined4 *)(iVar8 + 0x1c);
    DAT_0015a330 = *puVar1;
    DAT_0015a334._0_2_ = *(undefined2 *)(iVar8 + 0x20);
    uVar16 = hci_usable_acl_packet_types();
    uVar9 = hci_get_remote_repetition_mode(puVar1);
    uVar10 = hci_get_remote_clock_offset(puVar1);
    hci_send_cmd(&hci_create_connection,puVar1,uVar16,uVar9,0,uVar10,1);
    iVar14 = *(int *)(iVar8 + 0x5c);
    goto joined_r0x0005f0f2;
  case 5:
  case 9:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if ((iVar14 != 0) && ((int)(*(uint *)(iVar8 + 0x18) << 0x12) < 0)) {
      *(uint *)(iVar8 + 0x18) = *(uint *)(iVar8 + 0x18) & 0xffffdfff;
      FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),3,*(undefined1 *)(iVar8 + 0x2a),
                   *(undefined2 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x2c),1,0);
    }
    break;
  case 0xb:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 != 0) {
      if ((*(int *)(iVar8 + 0x5c) == 3) &&
         (((iVar14 = hci_connection_for_handle(*(undefined2 *)(iVar8 + 0x28)),
           *(int *)(iVar8 + 0x5c) != 3 || (*(int *)(iVar14 + 0x338) != 3)) ||
          (-1 < (int)((uint)*(ushort *)(iVar14 + 0x33c) << 0x1c))))) {
        *(undefined4 *)(iVar8 + 0x5c) = 0;
      }
      uVar6 = local_3c;
      uVar15 = *(uint *)(iVar8 + 0x18);
      if ((int)(uVar15 << 0x1c) < 0) {
        bVar17 = (uVar15 & 0x100) == 0;
        uVar15 = uVar15 & 0xfffffff7;
        if (bVar17) {
          uVar15 = uVar15 | 0x20;
          *(uint *)(iVar8 + 0x18) = uVar15;
        }
        else {
          *(uint *)(iVar8 + 0x18) = uVar15;
        }
        bVar17 = !bVar17;
        if ((int)(uVar15 << 0x16) < 0) {
          *(uint *)(iVar8 + 0x18) = uVar15 & 0xffffffdf;
          FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),5,*(undefined1 *)(iVar8 + 0x2a),
                       *(undefined2 *)(iVar8 + 0x2c),bVar17,3,0,0);
        }
        else if ((uVar15 & 0x400) == 0) {
          if ((uVar15 & 0x80) == 0) {
            if ((uVar15 & 0x40) == 0) {
              FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),5,*(undefined1 *)(iVar8 + 0x2a),
                           *(undefined2 *)(iVar8 + 0x2c),bVar17,0,0,0);
            }
            else {
              *(uint *)(iVar8 + 0x18) = uVar15 & 0xffffffbf;
              uVar16 = FUN_0005e0f8(iVar8,&local_3c);
              FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),5,*(undefined1 *)(iVar8 + 0x2a),
                           *(undefined2 *)(iVar8 + 0x2c),bVar17,0,uVar16,&local_3c);
            }
          }
          else {
            *(uint *)(iVar8 + 0x18) = uVar15 & 0xffffff3f;
            bVar12 = *(byte *)(iVar8 + 0x6f);
            if (*(byte *)(iVar8 + 0x6a) <= *(byte *)(iVar8 + 0x6f)) {
              bVar12 = *(byte *)(iVar8 + 0x6a);
            }
            local_3c._0_4_ = CONCAT13(bVar12,CONCAT12((char)*(undefined4 *)(iVar8 + 0x5c),0x904));
            local_3c._5_3_ = SUB83(uVar6,5);
            local_3c._0_5_ = CONCAT14(*(undefined1 *)(iVar8 + 0x6c),(undefined4)local_3c);
            little_endian_store_16(&local_3c,5,*(undefined2 *)(iVar8 + 0x62));
            little_endian_store_16(&local_3c,7,*(undefined2 *)(iVar8 + 100));
            uVar11 = *(ushort *)(iVar8 + 0x60);
            if (*(ushort *)(iVar8 + 0x50) <= *(ushort *)(iVar8 + 0x60)) {
              uVar11 = *(ushort *)(iVar8 + 0x50);
            }
            little_endian_store_16(&local_3c,9,uVar11);
            local_30 = 2;
            local_31 = 1;
            little_endian_store_16(&local_3c,0xd,*(undefined2 *)(iVar8 + 0x30));
            FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),5,*(undefined1 *)(iVar8 + 0x2a),
                         *(undefined2 *)(iVar8 + 0x2c),bVar17,0,0xf,&local_3c);
          }
        }
        else {
          *(uint *)(iVar8 + 0x18) = uVar15 & 0xfffffbdf;
          uVar16 = FUN_0005e0f8(iVar8,&local_3c);
          FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),5,*(undefined1 *)(iVar8 + 0x2a),
                       *(undefined2 *)(iVar8 + 0x2c),bVar17,1,uVar16,&local_3c);
        }
        uVar15 = *(uint *)(iVar8 + 0x18) & 0xfffffeff;
        *(uint *)(iVar8 + 0x18) = uVar15;
      }
      else if ((int)(uVar15 << 0x1d) < 0) {
        *(uint *)(iVar8 + 0x18) = uVar15 & 0xfffffffb | 0x10;
        if (DAT_000d765a == -1) {
          DAT_000d765a = '\x01';
        }
        else {
          DAT_000d765a = DAT_000d765a + '\x01';
        }
        *(char *)(iVar8 + 0x2b) = DAT_000d765a;
        iVar14 = hci_connection_for_handle(*(undefined2 *)(iVar8 + 0x28));
        uVar6 = local_3c;
        if (((*(int *)(iVar8 + 0x5c) == 3) && (*(int *)(iVar14 + 0x338) == 3)) &&
           ((int)((uint)*(ushort *)(iVar14 + 0x33c) << 0x1c) < 0)) {
          local_3c._0_4_ = CONCAT13(*(undefined1 *)(iVar8 + 0x77),0x30904);
          local_3c._5_3_ = SUB83(uVar6,5);
          local_3c._0_5_ = CONCAT14(*(undefined1 *)(iVar8 + 0x6b),(undefined4)local_3c);
          little_endian_store_16(&local_3c,5,*(undefined2 *)(iVar8 + 0x62));
          little_endian_store_16(&local_3c,7,*(undefined2 *)(iVar8 + 100));
          little_endian_store_16(&local_3c,9,*(undefined2 *)(iVar8 + 0x60));
          local_30 = 2;
          local_31 = 1;
          little_endian_store_16(&local_3c,0xd,*(undefined2 *)(iVar8 + 0x2e));
          local_2c = 1;
          uVar16 = 0x12;
          local_2d = 5;
          local_2b = *(undefined1 *)(iVar8 + 0x6e);
        }
        else {
          local_3c = CONCAT62(local_3c._2_6_,0x201);
          little_endian_store_16(&local_3c,2,*(undefined2 *)(iVar8 + 0x2e));
          uVar16 = 4;
        }
        FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),4,*(undefined1 *)(iVar8 + 0x2b),
                     *(undefined2 *)(iVar8 + 0x2c),0,uVar16,&local_3c);
        libMessageCancel(0x5e19d,iVar8);
        libMessageSendLater(0x5e19d,iVar8,10000);
        uVar15 = *(uint *)(iVar8 + 0x18);
      }
      if (*(int *)(iVar8 + 0x14) != 0xc && (uVar15 & 0x22) == 0x22) {
        *(undefined4 *)(iVar8 + 0x14) = 0xc;
        FUN_0005de54(iVar8);
      }
    }
    break;
  case 0xe:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = 10;
      if (DAT_000d765a == -1) {
        DAT_000d765a = '\x01';
      }
      else {
        DAT_000d765a = DAT_000d765a + '\x01';
      }
      *(char *)(iVar8 + 0x2b) = DAT_000d765a;
      FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),2);
      libMessageCancel(0x5e19d,iVar8);
      libMessageSendLater(0x5e19d,iVar8,10000);
      iVar14 = *(int *)(iVar8 + 0x5c);
      goto joined_r0x0005f0f2;
    }
    break;
  case 0x10:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = 0x19;
      FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),3,*(undefined1 *)(iVar8 + 0x2a),
                   *(undefined2 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x2c),
                   *(undefined1 *)(iVar8 + 0x3c),0);
      linked_list_iterator_remove(auStack_48);
      libMessageCancel(0x5e19d,iVar8);
      libMessageCancel(0x5f659,iVar8);
      libMessageCancel(0x5f6e9,iVar8);
      btFree(iVar8);
      iVar14 = *(int *)(iVar8 + 0x5c);
      goto joined_r0x0005f0f2;
    }
    break;
  case 0x11:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = 0xb;
      *(uint *)(iVar8 + 0x18) = *(uint *)(iVar8 + 0x18) | 4;
      FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),3,*(undefined1 *)(iVar8 + 0x2a),
                   *(undefined2 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x2c),0,0);
      iVar14 = *(int *)(iVar8 + 0x5c);
      goto joined_r0x0005f0f2;
    }
    break;
  case 0x12:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = 0xd;
      if (DAT_000d765a == -1) {
        DAT_000d765a = '\x01';
      }
      else {
        DAT_000d765a = DAT_000d765a + '\x01';
      }
      *(char *)(iVar8 + 0x2b) = DAT_000d765a;
      FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),6);
      iVar14 = *(int *)(iVar8 + 0x5c);
      goto joined_r0x0005f0f2;
    }
    break;
  case 0x13:
    iVar14 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar8 + 0x28));
    if (iVar14 == 0) break;
    *(undefined4 *)(iVar8 + 0x14) = 0x19;
    FUN_0005df48(*(undefined2 *)(iVar8 + 0x28),7,*(undefined1 *)(iVar8 + 0x2a),
                 *(undefined2 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x2c));
    *(undefined4 *)(iVar8 + 0x14) = 1;
    FUN_0005dee0(iVar8,0x13);
    linked_list_remove(&DAT_0015a2e4,iVar8);
    libMessageCancel(0x5e19d,iVar8);
    libMessageCancel(0x5f659,iVar8);
    libMessageCancel(0x5f6e9,iVar8);
    btFree(iVar8);
    goto LAB_0005ed2e;
  }
  iVar14 = *(int *)(iVar8 + 0x5c);
joined_r0x0005f0f2:
  if (((iVar14 == 3) && (*(short *)(iVar8 + 0x28) != -1)) &&
     (iVar14 = hci_can_send_acl_packet_now(), iVar14 != 0)) {
    if (*(char *)(iVar8 + 0x7c) == '\0') {
      if (*(char *)(iVar8 + 0x7d) == '\0') {
        if (*(char *)(iVar8 + 0x7e) == '\0') {
          if (*(char *)(iVar8 + 0x7f) == '\0') {
            if (*(char *)(iVar8 + 0x80) == '\0') {
              if (*(char *)(iVar8 + 0x76) != '\0') {
                if (*(byte *)(iVar8 + 0x6f) != 0) {
                  iVar14 = *(int *)(iVar8 + 0x88);
                  uVar15 = 0;
                  do {
                    if (*(char *)(iVar14 + 8) != '\0') {
                      *(undefined1 *)(iVar14 + 8) = 0;
                      uVar2 = *(undefined1 *)(iVar8 + 0x81);
                      *(undefined1 *)(iVar8 + 0x81) = 0;
                      FUN_0005e7d8(iVar8,uVar15,uVar2);
                      if (uVar15 != *(byte *)(iVar8 + 0x6f)) goto LAB_0005ed2e;
                      break;
                    }
                    uVar15 = uVar15 + 1;
                    iVar14 = iVar14 + 0xc;
                  } while (uVar15 != *(byte *)(iVar8 + 0x6f));
                }
                *(undefined1 *)(iVar8 + 0x76) = 0;
              }
              goto LAB_0005ed2e;
            }
            *(undefined2 *)(iVar8 + 0x80) = 0;
            uVar15 = (uint)*(byte *)(iVar8 + 0x81) << 7 | (uint)*(byte *)(iVar8 + 0x79) << 8 | 0xd;
          }
          else {
            *(undefined1 *)(iVar8 + 0x7f) = 0;
            uVar15 = (uint)*(byte *)(iVar8 + 0x7a) << 8 | 5;
          }
        }
        else {
          *(undefined1 *)(iVar8 + 0x7e) = 0;
          uVar15 = (uint)*(byte *)(iVar8 + 0x7a) << 8 | 9;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 0x7d) = 0;
        uVar15 = (uint)*(byte *)(iVar8 + 0x7a) << 8 | 0x11;
      }
    }
    else {
      bVar12 = *(byte *)(iVar8 + 0x81);
      *(undefined1 *)(iVar8 + 0x7c) = 0;
      *(undefined1 *)(iVar8 + 0x81) = 0;
      uVar15 = (uint)bVar12 << 7 | (uint)*(byte *)(iVar8 + 0x7a) << 8 | 1;
    }
    hci_reserve_packet_buffer();
    uVar16 = hci_get_outgoing_packet_buffer();
    little_endian_store_16(uVar16,8,uVar15);
    l2cap_send_prepared(*(undefined2 *)(iVar8 + 8),2);
  }
  goto LAB_0005ed2e;
}
