// 功能：发送 L2CAP 数据：查找 CID、执行 ERTM 信用/窗口及 MTU 检查，分片或整包写入出站缓冲并调用 l2cap_send_prepared。
// 名称：l2cap_send
// 地址：0x5fd60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_send(uint param_1,void *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 auStack_34 [16];

  if (param_1 < 0x40) {
    return 0x5f;
  }
  linked_list_iterator_init(auStack_34,&DAT_0015a2e4);
  do {
    iVar3 = linked_list_iterator_has_next(auStack_34);
    if (iVar3 == 0) {
      return 0x5f;
    }
    iVar3 = linked_list_iterator_next(auStack_34);
  } while (*(ushort *)(iVar3 + 8) != param_1);
  if (*(int *)(iVar3 + 0x5c) == 3) {
    uVar4 = (uint)*(ushort *)(iVar3 + 0x30);
    if (uVar4 < param_3) {
      return 0x61;
    }
    bVar6 = *(byte *)(iVar3 + 0x6f);
    bVar1 = *(byte *)(iVar3 + 0x70);
    uVar9 = (uint)*(ushort *)(iVar3 + 0x50);
    if ((uint)*(ushort *)(iVar3 + 0x60) <= (uint)*(ushort *)(iVar3 + 0x50)) {
      uVar9 = (uint)*(ushort *)(iVar3 + 0x60);
    }
    if (uVar9 < uVar4) {
      iVar5 = __aeabi_idiv(uVar4 + uVar9 + 1,uVar9);
    }
    else {
      iVar5 = 1;
    }
    if ((int)((uint)bVar6 - (uint)bVar1) < iVar5) {
      return 0x59;
    }
    if (uVar9 < param_3) {
      iVar5 = 1;
      do {
        do {
          while (iVar5 == 1) {
            uVar12 = (uint)*(byte *)(iVar3 + 0x73);
            iVar5 = *(int *)(iVar3 + 0x88);
            uVar2 = *(ushort *)(iVar3 + 0x50);
            iVar10 = iVar5 + uVar12 * 0xc;
            uVar11 = uVar2 - 2 & 0xffff;
            *(undefined1 *)(iVar10 + 6) = *(undefined1 *)(iVar3 + 0x75);
            *(undefined4 *)(iVar5 + uVar12 * 0xc) = 1;
            *(undefined1 *)(iVar10 + 7) = 0;
            uVar4 = param_3 - uVar11 & 0xffff;
            iVar5 = 3;
            iVar7 = uVar12 * *(ushort *)(iVar3 + 0x60) + *(int *)(iVar3 + 0x98);
            little_endian_store_16(iVar7,0,param_3);
            memcpy((void *)(iVar7 + 2),param_2,uVar11);
            *(ushort *)(iVar10 + 4) = uVar2;
            bVar6 = *(char *)(iVar3 + 0x73) + 1;
            if (*(byte *)(iVar3 + 0x6f) <= bVar6) {
              bVar6 = 0;
            }
            *(byte *)(iVar3 + 0x75) = *(char *)(iVar3 + 0x75) + 1U & 0x3f;
            *(byte *)(iVar3 + 0x73) = bVar6;
            *(char *)(iVar3 + 0x70) = *(char *)(iVar3 + 0x70) + '\x01';
            param_3 = uVar4;
            if (uVar4 == 0) goto LAB_0005febe;
          }
        } while (iVar5 != 3);
        uVar4 = (uint)*(byte *)(iVar3 + 0x73);
        bVar13 = uVar9 < param_3;
        if (bVar13) {
          param_3 = param_3 - uVar9 & 0xffff;
        }
        iVar7 = *(int *)(iVar3 + 0x88);
        if (!bVar13) {
          iVar5 = 2;
        }
        iVar10 = iVar7 + uVar4 * 0xc;
        sVar8 = param_3;
        __n = uVar9;
        if (!bVar13) {
          sVar8 = 0;
          __n = param_3;
        }
        *(undefined1 *)(iVar10 + 6) = *(undefined1 *)(iVar3 + 0x75);
        uVar11 = uVar9;
        if (!bVar13) {
          uVar11 = __n;
        }
        *(int *)(iVar7 + uVar4 * 0xc) = iVar5;
        *(undefined1 *)(iVar10 + 7) = 0;
        memcpy((void *)(uVar4 * *(ushort *)(iVar3 + 0x60) + *(int *)(iVar3 + 0x98)),param_2,__n);
        *(short *)(iVar10 + 4) = (short)uVar11;
        bVar6 = *(char *)(iVar3 + 0x73) + 1;
        if (*(byte *)(iVar3 + 0x6f) <= bVar6) {
          bVar6 = 0;
        }
        *(byte *)(iVar3 + 0x75) = *(char *)(iVar3 + 0x75) + 1U & 0x3f;
        *(byte *)(iVar3 + 0x73) = bVar6;
        *(char *)(iVar3 + 0x70) = *(char *)(iVar3 + 0x70) + '\x01';
        param_3 = sVar8;
      } while (sVar8 != 0);
    }
    else {
      bVar6 = *(byte *)(iVar3 + 0x73);
      iVar5 = *(int *)(iVar3 + 0x88);
      iVar7 = (uint)bVar6 * 0xc;
      iVar10 = iVar5 + iVar7;
      *(undefined1 *)(iVar10 + 6) = *(undefined1 *)(iVar3 + 0x75);
      *(undefined4 *)(iVar5 + iVar7) = 0;
      *(undefined1 *)(iVar10 + 7) = 0;
      memcpy((void *)((uint)bVar6 * (uint)*(ushort *)(iVar3 + 0x60) + *(int *)(iVar3 + 0x98)),
             param_2,param_3);
      *(short *)(iVar10 + 4) = (short)param_3;
      bVar6 = *(char *)(iVar3 + 0x73) + 1;
      *(byte *)(iVar3 + 0x75) = *(char *)(iVar3 + 0x75) + 1U & 0x3f;
      *(char *)(iVar3 + 0x70) = *(char *)(iVar3 + 0x70) + '\x01';
      if (bVar6 < *(byte *)(iVar3 + 0x6f)) {
        *(byte *)(iVar3 + 0x73) = bVar6;
      }
      else {
        *(undefined1 *)(iVar3 + 0x73) = 0;
      }
    }
LAB_0005febe:
    FUN_0005e860();
    iVar3 = 0;
  }
  else {
    if (*(ushort *)(iVar3 + 0x30) < param_3) {
      return 0x61;
    }
    iVar3 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar3 + 0x28));
    if (iVar3 == 0) {
      return 0x59;
    }
    hci_reserve_packet_buffer();
    iVar3 = hci_get_outgoing_packet_buffer();
    memcpy((void *)(iVar3 + 8),param_2,param_3);
    iVar3 = l2cap_send_prepared(param_1,param_3);
    if (iVar3 != 0) {
      hci_release_packet_buffer();
    }
  }
  return iVar3;
}
