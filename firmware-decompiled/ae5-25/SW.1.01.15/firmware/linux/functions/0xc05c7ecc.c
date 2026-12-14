// 功能：usbfs 调试日志：在 usbmon 未开启时按 URB 的线性缓冲或 SG 列表用 print_hex_dump 打印传输数据（最多 64K）。
// 名称：snoop_urb_data
// 地址：0xc05c7ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snoop_urb_data(int param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  bVar2 = DAT_c084a508 ^ 1;
  uVar4 = 0x10000;
  if (param_2 < 0x10001) {
    uVar4 = param_2;
  }
  if (uVar4 == 0) {
    bVar2 = bVar2 | 1;
  }
  if (bVar2 == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      print_hex_dump(&DAT_c0753818,"data: ",0,0x20,1,*(undefined4 *)(param_1 + 0x40),uVar4,1);
    }
    else if (0 < *(int *)(param_1 + 0x50)) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 0x10;
        iVar3 = iVar3 + 1;
        uVar5 = uVar4;
        if (0x3fff < uVar4) {
          uVar5 = 0x4000;
        }
        print_hex_dump(&DAT_c0753818,"data: ",0,0x20,1,
                       ((int)((*(uint *)(*(int *)(param_1 + 0x48) + iVar1) & 0xfffffffc) -
                             _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 +
                       *(int *)(*(int *)(param_1 + 0x48) + iVar1 + 4),uVar5,1);
        uVar4 = uVar4 - uVar5;
      } while (iVar3 < *(int *)(param_1 + 0x50) && uVar4 != 0);
      return;
    }
  }
  return;
}
