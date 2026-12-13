// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_accept_ertm_connection
// 地址：0x5f788
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_accept_ertm_connection(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];

  if (0x3f < param_1) {
    linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
    while (iVar1 = linked_list_iterator_has_next(auStack_24), iVar1 != 0) {
      iVar1 = linked_list_iterator_next(auStack_24);
      if (*(ushort *)(iVar1 + 8) == param_1) {
        if (*(char *)(param_2 + 1) == '\0') {
          iVar2 = 0x12;
        }
        else {
          iVar2 = 0;
        }
        if (*(ushort *)(param_2 + 2) < 2000) {
          iVar2 = 0x12;
        }
        if (*(ushort *)(param_2 + 4) < 12000) {
          iVar2 = 0x12;
        }
        if (((*(ushort *)(param_2 + 6) < 0x30) || (*(char *)(param_2 + 9) == '\0')) ||
           (*(char *)(param_2 + 8) == '\0')) {
          iVar2 = 0x12;
        }
        else if (iVar2 == 0) {
          FUN_0005ddc0(iVar1,param_2);
          *(undefined4 *)(iVar1 + 0x14) = 0x11;
          iVar2 = hci_connection_for_handle(*(undefined2 *)(iVar1 + 0x28));
          if (iVar2 != 0) {
            if (((*(int *)(iVar1 + 0x5c) == 3) &&
                (-1 < (int)((uint)*(ushort *)(iVar2 + 0x33c) << 0x1c))) &&
               (*(undefined4 *)(iVar1 + 0x5c) = 0, *(char *)(iVar1 + 0x6d) != '\0')) {
              *(undefined4 *)(iVar1 + 0x14) = 0x10;
              *(undefined1 *)(iVar1 + 0x3c) = 4;
            }
            FUN_0005ead4();
            return 0;
          }
          iVar2 = 2;
        }
        return iVar2;
      }
    }
  }
  return 0x5f;
}
