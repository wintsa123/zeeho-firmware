// 功能：功能未能确认；可见对 ns_capable、netlink_autobind 的调用。
// 名称：netlink_connect
// 地址：0xc0647a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_connect(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (1 < param_3) {
    if (*param_2 == 0) {
      *(undefined1 *)(iVar2 + 0x12) = 0;
      *(undefined4 *)(iVar2 + 0x1cc) = 0;
      *(undefined4 *)(iVar2 + 0x1d0) = 0;
      return 0;
    }
    if (0xb < param_3 && *param_2 == 0x10) {
      if ((((*(int *)(param_2 + 4) != 0) || (*(int *)(param_2 + 2) != 0)) &&
          (-1 < *(int *)((uint)*(byte *)(iVar2 + 0xe1) * 0x8c + DAT_c0801960 + 0x6c) << 0x1e)) &&
         (iVar1 = ns_capable(DAT_c082e2f8,0xc), iVar1 == 0)) {
        return -1;
      }
      if ((*(char *)(iVar2 + 500) == '\0') && (iVar1 = netlink_autobind(param_1), iVar1 != 0)) {
        return iVar1;
      }
      *(undefined1 *)(iVar2 + 0x12) = 1;
      *(undefined4 *)(iVar2 + 0x1cc) = *(undefined4 *)(param_2 + 2);
      *(int *)(iVar2 + 0x1d0) = 0x20 - LZCOUNT(-*(uint *)(param_2 + 4) & *(uint *)(param_2 + 4));
      return 0;
    }
  }
  return -0x16;
}
