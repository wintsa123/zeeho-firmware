// 功能：释放 socket 前处理：当启用 sock_diag 且协议族/类型匹配时广播 SOCK_DESTROY，否则调用 sk_destruct 继续销毁。
// 名称：__sk_free
// 地址：0xc0619f30
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void __sk_free(int param_1)

{
  int iVar1;
  undefined2 uVar2;

  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x19) < 0) {
    if (*(short *)(param_1 + 0x10) == 2) {
      if (*(short *)(param_1 + 0xe2) == 3) goto LAB_c0619f3a;
      if (*(char *)(param_1 + 0xe1) == '\x06') {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
        if (*(char *)(param_1 + 0xe1) != '\x11') goto LAB_c0619f3a;
      }
    }
    else {
      if ((*(short *)(param_1 + 0x10) != 10) || (*(short *)(param_1 + 0xe2) == 3))
      goto LAB_c0619f3a;
      if (*(char *)(param_1 + 0xe1) == '\x06') {
        uVar2 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xe1) != '\x11') goto LAB_c0619f3a;
        uVar2 = 4;
      }
    }
    if ((DAT_c082eb68 != 0) && (iVar1 = netlink_has_listeners(DAT_c082eb68,uVar2), iVar1 != 0)) {
      sock_diag_broadcast_destroy(param_1);
      return;
    }
  }
LAB_c0619f3a:
  sk_destruct(param_1);
  return;
}
