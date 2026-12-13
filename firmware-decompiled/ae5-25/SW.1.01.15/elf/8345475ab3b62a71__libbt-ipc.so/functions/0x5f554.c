// 功能：功能未能确认；可见对 linked_list_add、hci_connection_for_bd_addr_and_type 的调用。
// 名称：l2cap_create_ertm_channel
// 地址：0x5f554
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_create_ertm_channel
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
              undefined2 *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined2 *extraout_r2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;

  if (*(char *)(param_4 + 1) == '\0') {
    iVar5 = 0x12;
  }
  else {
    iVar5 = 0;
  }
  if (*(ushort *)(param_4 + 2) < 2000) {
    iVar5 = 0x12;
  }
  if (*(ushort *)(param_4 + 4) < 12000) {
    iVar5 = 0x12;
  }
  if (((*(ushort *)(param_4 + 6) < 0x30) || (*(char *)(param_4 + 9) == '\0')) ||
     (*(char *)(param_4 + 8) == '\0')) {
    iVar5 = 0x12;
  }
  else if (iVar5 == 0) {
    iVar2 = FUN_0005e324();
    if (iVar2 != 0) {
      FUN_0005ddc0(iVar2,param_4);
      linked_list_add(&DAT_0015a2e4,iVar2);
      uVar4 = 0;
      puVar3 = extraout_r2;
      if (param_5 != (undefined2 *)0x0) {
        uVar4 = *(undefined2 *)(iVar2 + 8);
        *param_5 = uVar4;
        puVar3 = param_5;
      }
      iVar5 = hci_connection_for_bd_addr_and_type(param_2,0xff,puVar3,uVar4,iVar5);
      if ((iVar5 != 0) && (*(short *)(iVar5 + 10) != -1)) {
        if (*(int *)(iVar2 + 0x14) - 2U < 2) {
          *(short *)(iVar2 + 0x28) = *(short *)(iVar5 + 10);
          uVar1 = *(ushort *)(iVar5 + 0x5c);
          *(undefined4 *)(iVar2 + 0x14) = 4;
          if (-1 < (int)((uint)uVar1 << 0x1e)) goto LAB_0005f5e6;
        }
        else if ((-1 < (int)((uint)*(ushort *)(iVar5 + 0x5c) << 0x1e)) ||
                (*(int *)(iVar2 + 0x14) != 4)) goto LAB_0005f5e6;
        iVar5 = hci_ssp_supported_on_both_sides(*(undefined2 *)(iVar2 + 0x28));
        if ((iVar5 == 0) || ((*(short *)(iVar2 + 0x34) == 1 && (DAT_0015a300 == '\0')))) {
          iVar5 = hci_connection_for_handle(*(undefined2 *)(iVar2 + 0x28));
          if (*(int *)(iVar5 + 0x338) == 0) {
            *(undefined4 *)(iVar5 + 0x338) = 1;
            *(undefined4 *)(iVar2 + 0x14) = 8;
          }
          else {
            *(undefined4 *)(iVar2 + 0x14) = 0xe;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x14) = 6;
          gap_request_security_level(*(undefined2 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x38));
        }
      }
LAB_0005f5e6:
      FUN_0005ead4();
      return 0;
    }
    iVar5 = 0x57;
  }
  return iVar5;
}
