// 功能：创建经典 L2CAP 信道：分配记录、加入链表，按连接/安全状态设置阶段并请求配对或建立 ACL 连接。
// 名称：l2cap_create_channel
// 地址：0x60fa8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
l2cap_create_channel
          (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined2 *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar2 = l2cap_max_mtu();
  if (uVar2 <= param_4) {
    param_4 = l2cap_max_mtu();
  }
  if (param_3 == 1) {
    if (DAT_0015a300 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 2;
  }
  iVar3 = FUN_0005e324(param_1,param_2,param_3,param_4,uVar5);
  if (iVar3 == 0) {
    return 0x57;
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  linked_list_add(&DAT_0015a2e4,iVar3);
  if (param_5 != (undefined2 *)0x0) {
    *param_5 = *(undefined2 *)(iVar3 + 8);
  }
  iVar4 = hci_connection_for_bd_addr_and_type(param_2,0xff);
  if ((iVar4 != 0) && (*(short *)(iVar4 + 10) != -1)) {
    if (*(int *)(iVar3 + 0x14) - 2U < 2) {
      *(short *)(iVar3 + 0x28) = *(short *)(iVar4 + 10);
      uVar1 = *(ushort *)(iVar4 + 0x5c);
      *(undefined4 *)(iVar3 + 0x14) = 4;
      if (-1 < (int)((uint)uVar1 << 0x1e)) goto LAB_00061026;
    }
    else if ((-1 < (int)((uint)*(ushort *)(iVar4 + 0x5c) << 0x1e)) || (*(int *)(iVar3 + 0x14) != 4))
    goto LAB_00061026;
    iVar4 = hci_ssp_supported_on_both_sides(*(undefined2 *)(iVar3 + 0x28));
    if ((iVar4 == 0) || ((*(short *)(iVar3 + 0x34) == 1 && (DAT_0015a300 == '\0')))) {
      iVar4 = hci_connection_for_handle(*(undefined2 *)(iVar3 + 0x28));
      if (*(int *)(iVar4 + 0x338) == 0) {
        *(undefined4 *)(iVar4 + 0x338) = 1;
        *(undefined4 *)(iVar3 + 0x14) = 8;
      }
      else {
        *(undefined4 *)(iVar3 + 0x14) = 0xe;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x14) = 6;
      gap_request_security_level(*(undefined2 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x38));
    }
  }
LAB_00061026:
  FUN_0005ead4();
  return 0;
}
