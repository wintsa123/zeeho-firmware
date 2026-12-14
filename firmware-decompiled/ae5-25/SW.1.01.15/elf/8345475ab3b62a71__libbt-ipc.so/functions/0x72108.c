// 功能：GATT 客户端请求状态机：按状态号(1..0x32)构造并发送 ATT 发现、读、写和 MTU 交换请求，管理发送队列与超时。
// 名称：FUN_00072108
// 地址：0x72108
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00072108(void)

{
  undefined2 uVar1;
  code *pcVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  void *__src;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 uVar12;
  short sVar13;
  undefined4 uVar14;
  undefined2 *puVar15;
  uint uVar16;
  undefined2 *puVar17;
  uint local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (DAT_00174d38 == 0) {
    return;
  }
  iVar9 = lib_gatt_client_can_send_now();
  sVar3 = DAT_00174d38;
  if (iVar9 == 0) {
    lib_gatt_client_send_request(DAT_00174d38);
    return;
  }
  if (DAT_00174d48 == 0) {
    uVar11 = (uint)DAT_00174d44;
    DAT_00174d48 = 1;
    if (uVar11 == 0) {
      uVar11 = l2cap_max_le_mtu();
    }
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 2;
    little_endian_store_16(puVar10,1,uVar11);
    bw_debug(0,"%s %d","att_exchange_mtu_request",uVar11);
    l2cap_send_prepared_connectionless(sVar3,4,3);
    goto LAB_00072296;
  }
  if (DAT_00174d48 == 1) {
LAB_0007220e:
    if (DAT_00174d2c == (code *)0x0) {
      return;
    }
    puVar10 = (undefined1 *)btMalloc(3);
    if (puVar10 == (undefined1 *)0x0) {
      return;
    }
    iVar9 = blueware_create_event(puVar10,BLUEWARE_GATT_MORE_SPACE_IND_STRUCT);
    if (iVar9 == 0) {
      return;
    }
    (*DAT_00174d2c)(*puVar10,0,puVar10 + 1,2);
    btFree(puVar10);
    return;
  }
  if (DAT_00174d81 != '\0') {
    DAT_00174d81 = '\0';
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0x1e;
    l2cap_send_prepared_connectionless(sVar3,4,1);
    goto LAB_00072296;
  }
  if ((DAT_00174d28 == 0x17) || (DAT_00174d28 == 0x2b)) {
    uVar16 = (uint)DAT_00174d42;
    uVar11 = l2cap_max_le_mtu();
    if (uVar11 < uVar16) {
      uVar11 = l2cap_max_le_mtu();
    }
    else {
      uVar11 = (uint)DAT_00174d42;
    }
    if ((int)(uVar11 - 2) <= (int)(uint)DAT_00174d6e) {
      DAT_00174d28 = 0;
      libMessageCancel(0x71d81,0);
      local_30 = CONCAT22(local_30._2_2_,0x3a0);
      little_endian_store_16(&local_30,2,DAT_00174d38);
      pcVar2 = DAT_00174d30;
      local_2c = CONCAT31(local_2c._1_3_,0xd);
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)(local_30 & 0xff,0,&local_30,5);
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(4,0,&local_30,5);
      }
      goto LAB_0007220e;
    }
  }
  uVar8 = DAT_00174d7c;
  iVar9 = DAT_00174d78;
  uVar7 = DAT_00174d74;
  __src = DAT_00174d70;
  uVar6 = DAT_00174d6c;
  uVar5 = DAT_00174d6a;
  uVar4 = DAT_00174d60;
  uVar1 = _DAT_00174d5e;
  sVar13 = DAT_00174d4c;
  sVar3 = DAT_00174d38;
  pcVar2 = DAT_00174d34;
  switch(DAT_00174d28) {
  case 1:
    DAT_00174d28 = 2;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0x10;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    uVar14 = 0x2800;
    goto LAB_000723c6;
  default:
    if (DAT_00174d34 == (code *)0x0) goto LAB_0007220e;
    DAT_00174d34 = (code *)0x0;
    local_30 = CONCAT22(local_30._2_2_,0x2ac);
    little_endian_store_16(&local_30,2,DAT_00174d38);
    (*pcVar2)(4,DAT_00174d38,&local_30);
    break;
  case 3:
    DAT_00174d28 = 4;
    if (DAT_00174d4c == 0) {
      reverse_128(&DAT_00174d4e,&local_30);
      uVar4 = DAT_00174d60;
      uVar1 = _DAT_00174d5e;
      sVar3 = DAT_00174d38;
      l2cap_reserve_packet_buffer();
      puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
      *puVar10 = 6;
      little_endian_store_16(puVar10,1,uVar1);
      little_endian_store_16(puVar10,3,uVar4);
      little_endian_store_16(puVar10,5,0x2800);
      *(uint *)(puVar10 + 7) = local_30;
      *(undefined4 *)(puVar10 + 0xb) = local_2c;
      *(undefined4 *)(puVar10 + 0xf) = uStack_28;
      *(undefined4 *)(puVar10 + 0x13) = uStack_24;
      l2cap_send_prepared_connectionless(sVar3,4,0x17);
    }
    else {
      little_endian_store_16(&local_30,0);
      uVar4 = DAT_00174d60;
      uVar1 = _DAT_00174d5e;
      sVar3 = DAT_00174d38;
      l2cap_reserve_packet_buffer();
      puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
      *puVar10 = 6;
      little_endian_store_16(puVar10,1,uVar1);
      little_endian_store_16(puVar10,3,uVar4);
      little_endian_store_16(puVar10,5,0x2800);
      *(undefined2 *)(puVar10 + 7) = (undefined2)local_30;
      l2cap_send_prepared_connectionless(sVar3,4,9);
    }
    break;
  case 5:
    DAT_00174d28 = 6;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 8;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    uVar14 = 0x2803;
    goto LAB_000723c6;
  case 7:
    DAT_00174d28 = 8;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 8;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    sVar13 = 0x2803;
    goto LAB_00072534;
  case 9:
    DAT_00174d28 = 8;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 4;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    l2cap_send_prepared_connectionless(sVar3,4,5);
    break;
  case 0xb:
    DAT_00174d28 = 0xc;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 8;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    uVar14 = 0x2802;
    goto LAB_000723c6;
  case 0xd:
    DAT_00174d28 = 0xe;
    uVar1 = DAT_00174d62;
    goto LAB_00072330;
  case 0xf:
    DAT_00174d28 = 0x10;
    goto LAB_0007232c;
  case 0x11:
    DAT_00174d28 = 0x12;
    goto LAB_000724c6;
  case 0x13:
    DAT_00174d28 = 0x14;
    if (DAT_00174d4c == 0) {
      l2cap_reserve_packet_buffer();
      puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
      *puVar10 = 8;
      little_endian_store_16(puVar10,1,uVar1);
      little_endian_store_16(puVar10,3,uVar4);
      reverse_128(&DAT_00174d4e,puVar10 + 5);
      l2cap_send_prepared_connectionless(sVar3,4,0x15);
      break;
    }
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 8;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
LAB_00072534:
    little_endian_store_16(puVar10,5,sVar13);
    l2cap_send_prepared_connectionless(sVar3,4,7);
    break;
  case 0x15:
    uVar11 = (uint)DAT_00174d74;
    DAT_00174d28 = 0x16;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0xe;
    if (uVar11 == 0) {
      sVar13 = 1;
    }
    else {
      puVar15 = (undefined2 *)(iVar9 + -2);
      puVar17 = puVar15 + uVar11;
      iVar9 = 1 - (int)puVar15;
      do {
        uVar11 = iVar9 + (int)puVar15;
        puVar15 = puVar15 + 1;
        little_endian_store_16(puVar10,uVar11 & 0xffff,*puVar15);
      } while (puVar17 != puVar15);
      sVar13 = uVar7 * 2 + 1;
    }
    l2cap_send_prepared_connectionless(sVar3,4,sVar13);
    break;
  case 0x17:
    DAT_00174d28 = 0x18;
    goto LAB_00072482;
  case 0x19:
    DAT_00174d28 = 0x1a;
    FUN_00071c08();
    break;
  case 0x1b:
    DAT_00174d28 = 0x1c;
    FUN_00071c08();
    break;
  case 0x1d:
    DAT_00174d28 = 0x1e;
    goto LAB_00072432;
  case 0x1f:
    DAT_00174d28 = 0x20;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0x18;
    puVar10[1] = 0;
    l2cap_send_prepared_connectionless(sVar3,4,2);
    break;
  case 0x21:
    DAT_00174d28 = 0x22;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    uVar12 = 0;
    goto LAB_000723f4;
  case 0x23:
    DAT_00174d28 = 0x24;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 8;
    little_endian_store_16(puVar10,1,uVar1);
    little_endian_store_16(puVar10,3,uVar4);
    uVar14 = 0x2902;
LAB_000723c6:
    little_endian_store_16(puVar10,5,uVar14);
    l2cap_send_prepared_connectionless(sVar3,4,7);
    break;
  case 0x25:
    DAT_00174d28 = 0x26;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0x12;
    little_endian_store_16(puVar10,1,uVar8);
    *(undefined2 *)(puVar10 + 3) = DAT_00174d7e;
    l2cap_send_prepared_connectionless(sVar3,4,5);
    break;
  case 0x27:
    DAT_00174d28 = 0x28;
LAB_0007232c:
    uVar1 = DAT_00174d6a;
LAB_00072330:
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 10;
    little_endian_store_16(puVar10,1,uVar1);
    l2cap_send_prepared_connectionless(sVar3,4,3);
    break;
  case 0x29:
    DAT_00174d28 = 0x2a;
LAB_000724c6:
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0xc;
    little_endian_store_16(puVar10,1,uVar5);
    little_endian_store_16(puVar10,3,uVar6);
    l2cap_send_prepared_connectionless(sVar3,4,5);
    break;
  case 0x2b:
    DAT_00174d28 = 0x2c;
LAB_00072482:
    uVar11 = (uint)DAT_00174d6e;
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar10 = 0x12;
    little_endian_store_16(puVar10,1,uVar5);
    memcpy(puVar10 + 3,__src,uVar11);
    l2cap_send_prepared_connectionless(sVar3,4,uVar11 + 3 & 0xffff);
    break;
  case 0x2d:
    DAT_00174d28 = 0x2e;
    FUN_00071c08();
    break;
  case 0x2f:
    DAT_00174d28 = 0x30;
LAB_00072432:
    l2cap_reserve_packet_buffer();
    puVar10 = (undefined1 *)l2cap_get_outgoing_buffer();
    uVar12 = 1;
LAB_000723f4:
    *puVar10 = 0x18;
    puVar10[1] = uVar12;
    l2cap_send_prepared_connectionless(sVar3,4,2);
    break;
  case 0x31:
    DAT_00174d28 = 0x32;
    FUN_00071c08();
  }
LAB_00072296:
  lib_gatt_client_send_request(DAT_00174d38);
  return;
}
