// 功能：功能未能确认；可见对 little_endian_read_16、gap_get_connection_type 的调用。
// 名称：FUN_0005f914
// 地址：0x5f914
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005f914(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *local_34;
  undefined2 local_30;
  undefined1 auStack_2c [12];

  if (param_1 != 4) {
    if (param_1 == 8) {
      if (*param_3 == 4) {
        uVar4 = little_endian_read_16(param_3,2);
        iVar5 = gap_get_connection_type();
        if ((iVar5 == 1) && (iVar5 = hci_authentication_active_for_handle(uVar4), iVar5 == 0)) {
          linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
          do {
            iVar5 = linked_list_iterator_has_next(auStack_2c);
            if (iVar5 == 0) {
              iVar5 = hci_can_send_command_packet_now(auStack_2c);
              if (iVar5 != 0) {
                hci_send_cmd(&hci_disconnect,uVar4,0x13);
              }
              break;
            }
            iVar5 = linked_list_iterator_next();
          } while (((*(uint *)(iVar5 + 4) & 0xfffffffd) != 0) ||
                  (*(ushort *)(iVar5 + 0x28) != uVar4));
        }
      }
    }
    else if ((param_1 == 5) && (*param_3 == 1)) {
      uVar4 = little_endian_read_16(param_3,2);
      bVar1 = param_3[4];
      linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
      while (iVar5 = linked_list_iterator_has_next(auStack_2c), iVar5 != 0) {
        iVar5 = linked_list_iterator_next(auStack_2c);
        if (((*(uint *)(iVar5 + 4) & 0xfffffffd) == 0) && (uVar4 == *(ushort *)(iVar5 + 0x28))) {
          if (*(int *)(iVar5 + 0x14) == 5) {
            if ((int)(uint)bVar1 < *(int *)(iVar5 + 0x38)) {
              *(undefined1 *)(iVar5 + 0x3c) = 3;
              *(undefined4 *)(iVar5 + 0x14) = 0x10;
            }
            else {
              iVar6 = hci_connection_for_handle(uVar4);
              if (*(int *)(iVar6 + 0x338) == 3) {
                *(undefined4 *)(iVar5 + 0x14) = 9;
                FUN_0005e08c(iVar5);
              }
              else {
                *(undefined4 *)(iVar6 + 0x338) = 1;
                *(undefined4 *)(iVar5 + 0x14) = 7;
              }
            }
          }
          else if (*(int *)(iVar5 + 0x14) == 6) {
            if ((int)(uint)bVar1 < *(int *)(iVar5 + 0x38)) {
              hci_disconnect_security_block(uVar4);
            }
            else {
              iVar6 = hci_connection_for_handle();
              if (*(int *)(iVar6 + 0x338) == 0) {
                *(undefined4 *)(iVar6 + 0x338) = 1;
                *(undefined4 *)(iVar5 + 0x14) = 8;
              }
              else {
                *(undefined4 *)(iVar5 + 0x14) = 0xe;
              }
            }
          }
        }
      }
    }
    goto switchD_0005f9a2_caseD_4;
  }
  bVar1 = *param_3;
  if (0x13 < bVar1) {
    if (bVar1 != 0x60) goto switchD_0005f9a2_caseD_4;
switchD_0005f9a2_caseD_13:
    FUN_0005ead4();
    FUN_0005e860();
    goto switchD_0005f9a2_caseD_4;
  }
  if (bVar1 < 3) goto switchD_0005f9a2_caseD_4;
  switch(bVar1) {
  case 3:
    reverse_bd_addr(param_3 + 5,&local_34);
    if (param_3[2] != 0) {
      FUN_0005e238(&local_34);
      goto switchD_0005f9a2_caseD_4;
    }
    uVar3 = little_endian_read_16(param_3,3);
    puVar7 = auStack_2c;
    linked_list_iterator_init(puVar7,&DAT_0015a2e4);
    while (iVar5 = linked_list_iterator_has_next(puVar7), iVar5 != 0) {
      iVar5 = linked_list_iterator_next();
      if ((((*(uint *)(iVar5 + 4) & 0xfffffffd) == 0) &&
          (iVar6 = memcmp((void *)(iVar5 + 0x1c),&local_34,6), iVar6 == 0)) &&
         (*(int *)(iVar5 + 0x14) - 2U < 2)) {
        *(undefined2 *)(iVar5 + 0x28) = uVar3;
        *(undefined4 *)(iVar5 + 0x14) = 4;
      }
    }
    break;
  default:
    goto switchD_0005f9a2_caseD_4;
  case 5:
    uVar4 = little_endian_read_16(param_3,3);
    linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
    while (iVar5 = linked_list_iterator_has_next(auStack_2c), iVar5 != 0) {
      iVar5 = linked_list_iterator_next(auStack_2c);
      if ((((*(uint *)(iVar5 + 4) & 0xfffffffd) == 0) && (*(ushort *)(iVar5 + 0x28) == uVar4)) &&
         (linked_list_iterator_remove(auStack_2c), *(int *)(iVar5 + 4) == 0)) {
        libMessageCancel(0x5e19d,iVar5);
        FUN_0005dee0(iVar5,param_3[5]);
        libMessageCancel(0x5e19d,iVar5);
        libMessageCancel(0x5f659,iVar5);
        libMessageCancel(0x5f6e9,iVar5);
        btFree(iVar5);
      }
    }
    goto switchD_0005f9a2_caseD_4;
  case 0xb:
    uVar4 = little_endian_read_16(param_3,3);
    linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
    while (iVar5 = linked_list_iterator_has_next(auStack_2c), iVar5 != 0) {
      iVar5 = linked_list_iterator_next(auStack_2c);
      if ((((*(uint *)(iVar5 + 4) & 0xfffffffd) == 0) && (uVar4 == *(ushort *)(iVar5 + 0x28))) &&
         (*(int *)(iVar5 + 0x14) == 4)) {
        iVar6 = hci_ssp_supported_on_both_sides(uVar4);
        if ((iVar6 == 0) || ((*(short *)(iVar5 + 0x34) == 1 && (DAT_0015a300 == '\0')))) {
          iVar6 = hci_connection_for_handle(*(undefined2 *)(iVar5 + 0x28));
          if (*(int *)(iVar6 + 0x338) == 0) {
            *(undefined4 *)(iVar6 + 0x338) = 1;
            *(undefined4 *)(iVar5 + 0x14) = 8;
          }
          else {
            *(undefined4 *)(iVar5 + 0x14) = 0xe;
          }
        }
        else {
          *(undefined4 *)(iVar5 + 0x14) = 6;
          gap_request_security_level(*(undefined2 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x38));
        }
      }
    }
    goto switchD_0005f9a2_caseD_4;
  case 0xe:
    puVar7 = (undefined1 *)little_endian_read_16(param_3,3);
    if ((puVar7 == (undefined1 *)0x408) && (param_3[5] == 0)) {
      reverse_bd_addr(param_3 + 6,&local_34);
      puVar7 = (undefined1 *)FUN_0005e238(&local_34,0x16);
    }
    break;
  case 0xf:
    puVar7 = (undefined1 *)little_endian_read_16(param_3,4);
    uVar4 = DAT_0015a334;
    puVar2 = DAT_0015a330;
    if (puVar7 == (undefined1 *)0x405) {
      DAT_0015a330 = (undefined1 *)0x0;
      DAT_0015a334 = DAT_0015a334 & 0xffff0000;
      local_34 = puVar2;
      local_30 = (undefined2)uVar4;
      puVar7 = puVar2;
      if (param_3[2] != 0) {
        puVar7 = (undefined1 *)FUN_0005e238(&local_34,param_3[2]);
      }
    }
    break;
  case 0x13:
    goto switchD_0005f9a2_caseD_13;
  }
  FUN_0005ead4(puVar7);
switchD_0005f9a2_caseD_4:
  FUN_0005ead4();
  return;
}
