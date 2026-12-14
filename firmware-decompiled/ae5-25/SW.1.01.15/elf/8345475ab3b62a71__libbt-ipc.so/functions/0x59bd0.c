// 功能：处理 HCI 命令完成/厂商事件：保存命令状态、取消等待定时器，识别读缓冲区大小（0x1005/0x2002）、查询完成（0x0402）、建连取消（0x0408）、DUT 测试结果（0x1803）等命令并更新栈状态或上报事件。
// 名称：FUN_00059bd0
// 地址：0x59bd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00059bd0(char *param_1,undefined2 param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ushort uVar13;
  bool bVar14;
  char local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  cVar1 = param_1[2];
  *(char *)(DAT_00159b68 + 0xcd) = cVar1;
  if (cVar1 == '\0') {
    cVar1 = *param_1;
  }
  else {
    libMessageCancel(&LAB_00055ef0_1,0);
    cVar1 = *param_1;
  }
  if (cVar1 != '\x0e') {
LAB_00059bf6:
    iVar7 = get_bt_nvm_database();
    if (((*(ushort *)(iVar7 + 200) & 0x120) != 0) &&
       (*(code **)(*DAT_00159b68 + 0x18) != (code *)0x0)) {
      (**(code **)(*DAT_00159b68 + 0x18))(param_1,param_2);
    }
    return;
  }
  iVar7 = little_endian_read_16(param_1,3);
  if (iVar7 == 0xc14) {
    if (param_1[5] == '\0') {
      param_1[0xfe] = '\0';
      return;
    }
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  piVar3 = DAT_00159b68;
  if (iVar7 == 0x1005) {
    uVar6 = little_endian_read_16(param_1,6);
    *(undefined2 *)(piVar3 + 0xcc) = uVar6;
    uVar5 = little_endian_read_16(param_1,9);
    piVar3 = DAT_00159b68;
    *(undefined1 *)((int)DAT_00159b68 + 0x32e) = uVar5;
    bw_debug(0,"hci_read_buffer_size:%d,slot:%d",(short)piVar3[0xcc]);
    *(char *)((int)DAT_00159b68 + 0x6ae) = param_1[8];
    uVar5 = little_endian_read_16(param_1,0xb);
    piVar3 = DAT_00159b68;
    *(undefined1 *)((int)DAT_00159b68 + 0x6ad) = uVar5;
    bw_debug(0,"hci_read_buffer_size sco:%d,slot:%d",*(undefined1 *)((int)piVar3 + 0x6ae));
    if (DAT_00159b68[0x1c] != 1) {
      return;
    }
    if (*(ushort *)(DAT_00159b68 + 0xcc) < 0x2a5) {
      return;
    }
    *(undefined2 *)(DAT_00159b68 + 0xcc) = 0x2a4;
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  piVar3 = DAT_00159b68;
  if (iVar7 == 0x2002) {
    uVar6 = little_endian_read_16(param_1,6);
    piVar4 = DAT_00159b68;
    *(undefined2 *)((int)piVar3 + 0x332) = uVar6;
    *(char *)((int)piVar4 + 0x32f) = param_1[8];
    bw_debug(0,"hci_le_read_buffer_size:%d,slot:%d",*(undefined2 *)((int)piVar4 + 0x332));
    if (*(ushort *)((int)DAT_00159b68 + 0x332) < 0x2a5) {
      return;
    }
    *(undefined2 *)((int)DAT_00159b68 + 0x332) = 0x2a4;
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  if (iVar7 == 0x2018) {
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  if (iVar7 == 0x402) {
    if (param_1[5] == '\0') {
      FUN_00059a90();
      return;
    }
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  piVar3 = DAT_00159b68;
  if (iVar7 == 0x408) {
    DAT_00159b68[0x1b0] = 0;
    *(undefined2 *)(piVar3 + 0x1b1) = 0;
    piVar3[0x1b2] = 0xfe;
    return;
  }
  if (*param_1 != '\x0e') goto LAB_00059bf6;
  iVar7 = little_endian_read_16(param_1,3);
  if (iVar7 == 0x1803) {
    iVar7 = 1;
    puVar8 = (undefined1 *)btMalloc(4);
    if (puVar8 == (undefined1 *)0x0) {
      return;
    }
    iVar10 = blueware_create_event(puVar8,BLUEWARE_DUT_TEST_RESULT_IND_STRUCT,param_1[5]);
joined_r0x00059ee4:
    if (iVar10 == 0) {
      return;
    }
    uVar5 = *puVar8;
  }
  else {
    if (*param_1 != '\x0e') goto LAB_00059bf6;
    iVar7 = little_endian_read_16(param_1,3);
    if (iVar7 == 0x1009) {
      reverse_bd_addr(param_1 + 6,DAT_00159b68 + 0xc);
      iVar7 = 6;
      puVar8 = (undefined1 *)btMalloc(9);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar10 = blueware_create_event
                         (puVar8,BLUEWARE_HCI_LOCAL_BD_ADDR_IND_STRUCT,DAT_00159b68 + 0xc);
    }
    else {
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      piVar3 = DAT_00159b68;
      if (iVar7 == 0x1003) {
        uVar13 = 0xcf1e;
        iVar7 = *(int *)(param_1 + 10);
        DAT_00159b68[3] = *(int *)(param_1 + 6);
        piVar3[4] = iVar7;
        if ((*(byte *)(piVar3 + 3) & 1) == 0) {
          uVar13 = 0xc01e;
        }
        if (-1 < (int)((uint)*(byte *)(piVar3 + 3) << 0x1e)) {
          uVar13 = uVar13 & 0xfff;
        }
        if (-1 < (int)((uint)*(byte *)((int)piVar3 + 0xf) << 0x1e)) {
          uVar13 = uVar13 & 0xeefd;
        }
        bVar14 = -1 < (int)((uint)*(byte *)((int)piVar3 + 0xf) << 0x1d);
        if (bVar14) {
          uVar13 = uVar13 & 0xddff;
        }
        if (bVar14) {
          uVar13 = uVar13 & 0xfffb;
        }
        if (-1 < (char)piVar3[4]) {
          uVar13 = uVar13 & 0xfcff;
        }
        *(ushort *)((int)piVar3 + 0x336) = uVar13 ^ 0x3306;
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      piVar3 = DAT_00159b68;
      if (iVar7 == 0x1001) {
        *(char *)((int)DAT_00159b68 + 0x15) = param_1[6];
        uVar6 = little_endian_read_16(param_1,7);
        piVar4 = DAT_00159b68;
        *(undefined2 *)((int)piVar3 + 0x16) = uVar6;
        *(char *)(piVar4 + 6) = param_1[9];
        uVar6 = little_endian_read_16(param_1,10);
        *(undefined2 *)((int)piVar4 + 0x1a) = uVar6;
        piVar3 = DAT_00159b68;
        uVar6 = little_endian_read_16(param_1,0xc);
        piVar4 = DAT_00159b68;
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined2 *)(piVar3 + 7) = uVar6;
        local_30 = 0;
        switch(*(undefined1 *)((int)piVar4 + 0x15)) {
        case 0:
          builtin_strncpy(local_40,"BT1.0b",7);
          local_40[7] = '\0';
          break;
        case 1:
          builtin_strncpy(local_40,"BT1.1",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 2:
          builtin_strncpy(local_40,"BT1.2",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 3:
          builtin_strncpy(local_40,"BT2.0",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 4:
          builtin_strncpy(local_40,"BT2.1",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 5:
          builtin_strncpy(local_40,"BT3.0",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 6:
          builtin_strncpy(local_40,"BT4.0",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 7:
          builtin_strncpy(local_40,"BT4.1",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 8:
          builtin_strncpy(local_40,"BT4.2",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 9:
          builtin_strncpy(local_40,"BT5.0",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 10:
          builtin_strncpy(local_40,"BT5.1",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 0xb:
          builtin_strncpy(local_40,"BT5.2",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        case 0xc:
          builtin_strncpy(local_40,"BT5.3",6);
          local_40[6] = '\0';
          local_40[7] = '\0';
          break;
        default:
          builtin_strncpy(local_40,"unknown",8);
        }
        uStack_2c = uStack_38;
        uStack_28 = uStack_34;
        bw_debug(0,
                 "bt_chipset_info:hci_ver:%d[%s],hci_rev:%04x,lmp_ver:%02x,lmp_subver:%04x,manu:%04x"
                 ,*(undefined1 *)((int)piVar4 + 0x15),local_40,*(undefined2 *)((int)piVar4 + 0x16),
                 (char)piVar4[6],(short)piVar4[7],*(undefined2 *)((int)piVar4 + 0x1a));
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      if (iVar7 == 0xfc6d) {
        *(char *)((int)DAT_00159b68 + 0x1e) = param_1[6];
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      if (iVar7 == 0x1002) {
        *(byte *)(DAT_00159b68 + 5) =
             (byte)((int)(uint)(byte)param_1[0x1e] >> 5) & 2 | (byte)param_1[0x14] >> 7;
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      if (iVar7 == 0xc37) {
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      if (iVar7 == 0x809) {
        little_endian_read_16(param_1,6);
        iVar7 = hci_connection_for_handle();
        if (iVar7 == 0) {
          return;
        }
        if (param_1[5] != '\0') {
          return;
        }
        puVar8 = (undefined1 *)btMalloc(10);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        iVar7 = blueware_create_event
                          (puVar8,BLUEWARE_HCI_ROLE_CHANGED_IND_STRUCT,iVar7 + 4,param_1[8]);
joined_r0x0005a2ce:
        if (iVar7 == 0) {
          return;
        }
        (*blueware_evt_cb)(*puVar8,puVar8 + 1,9);
        btFree(puVar8);
        return;
      }
      if (*param_1 != '\x0e') goto LAB_00059bf6;
      iVar7 = little_endian_read_16(param_1,3);
      if (iVar7 != 0x1405) {
        if (*param_1 != '\x0e') goto LAB_00059bf6;
        iVar7 = little_endian_read_16(param_1,3);
        if (iVar7 == 0xc36) {
          return;
        }
        if (*param_1 != '\x0e') goto LAB_00059bf6;
        iVar7 = little_endian_read_16(param_1,3);
        if (iVar7 == 0x1407) {
          if (param_1[5] != '\0') {
            return;
          }
          linked_list_iterator_init(local_40,DAT_00159b68 + 0x1f);
          do {
            iVar7 = linked_list_iterator_has_next(local_40);
            if (iVar7 == 0) {
              return;
            }
            iVar7 = linked_list_iterator_next(local_40);
            uVar13 = *(ushort *)(iVar7 + 10);
            uVar11 = little_endian_read_16(param_1,6);
          } while (uVar13 != uVar11);
          puVar8 = (undefined1 *)btMalloc(10);
          if (puVar8 == (undefined1 *)0x0) {
            return;
          }
          bVar2 = *(byte *)(iVar7 + 0x20);
          uVar9 = little_endian_read_32(param_1,8);
          uVar12 = little_endian_read_16(param_1,0xc);
          iVar7 = blueware_create_event
                            (puVar8,BLUEWARE_CORE_CLOCK_IND_STRUCT,bVar2 & 1,uVar9,uVar12);
          goto joined_r0x0005a2ce;
        }
        if (*param_1 != '\x0e') goto LAB_00059bf6;
        iVar7 = little_endian_read_16(param_1,3);
        if (iVar7 == 0xc2f) {
          if (param_1[5] == '\0') {
            *(undefined1 *)((int)DAT_00159b68 + 0x6af) = 1;
            return;
          }
          return;
        }
        if ((*param_1 != '\x0e') || (iVar7 = little_endian_read_16(param_1,3), iVar7 != 0xfc6c))
        goto LAB_00059bf6;
        iVar7 = 4;
        puVar8 = (undefined1 *)btMalloc(7);
        if (puVar8 == (undefined1 *)0x0) {
          return;
        }
        uVar9 = little_endian_read_32(param_1,8);
        iVar10 = blueware_create_event(puVar8,BLUEWARE_BT_CHIPSET_CIPHERTEXT_IND_STRUCT,uVar9);
        goto joined_r0x00059ee4;
      }
      little_endian_read_16(param_1,6);
      iVar10 = hci_connection_for_handle();
      if (iVar10 == 0) {
        return;
      }
      if (param_1[5] != '\0') {
        return;
      }
      *(char *)(iVar10 + 0x22) = param_1[8];
      iVar7 = 7;
      puVar8 = (undefined1 *)btMalloc(10);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
      iVar10 = blueware_create_event
                         (puVar8,BLUEWARE_HCI_REMOTE_RSSI_IND_STRUCT,*(undefined1 *)(iVar10 + 0x22),
                          iVar10 + 4);
    }
    if (iVar10 == 0) {
      return;
    }
    uVar5 = *puVar8;
  }
  (*blueware_evt_cb)(uVar5,puVar8 + 1,iVar7 + 2);
  btFree(puVar8);
  return;
}
