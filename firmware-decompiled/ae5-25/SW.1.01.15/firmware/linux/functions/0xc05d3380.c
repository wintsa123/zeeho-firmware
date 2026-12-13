// 功能：功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。
// 名称：usb_gadget_ep_match_desc
// 地址：0xc05d3380
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_gadget_ep_match_desc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;

  if (*(char *)(param_2 + 0x18) == '\0') {
    bVar1 = *(byte *)(param_2 + 0x14);
    if (*(char *)(param_3 + 2) < '\0') {
      bVar2 = bVar1 & 0x10;
    }
    else {
      bVar2 = bVar1 & 0x20;
    }
    if ((bVar2 != 0) && ((*(ushort *)(param_3 + 4) & 0x7ff) <= *(ushort *)(param_2 + 0x1c))) {
      bVar2 = *(byte *)(param_3 + 3) & 3;
      if (bVar2 == 2) {
        if ((bVar1 & 4) != 0) {
          if ((param_4 == 0) || (*(uint *)(param_1 + 0x28) < 5)) {
            return 1;
          }
          return (uint)((*(byte *)(param_4 + 3) & 0x1f) <= *(ushort *)(param_2 + 0x1e));
        }
      }
      else {
        if (bVar2 == 3) {
          return (uint)((bVar1 & 0xc) != 0);
        }
        if (bVar2 == 1) {
          return (bVar1 & 3) >> 1;
        }
      }
    }
  }
  return 0;
}
