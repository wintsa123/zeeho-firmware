// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、FUN_00024f92、FUN_0009179c，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a38f4
// 地址：0xa38f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a38f4(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0008b624(*param_1,param_2 + 0xc);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 0x20) & 0x7ff) >> 10;
  }
  FUN_000204c8(2,
               "GAS: Send action frame to %02x:%02x:%02x:%02x:%02x:%02x len=%u freq=%d prot=%d using src addr %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 0x18),uVar2,
               *(undefined1 *)(param_2 + 0x3c),*(undefined1 *)(param_2 + 0x3d),
               *(undefined1 *)(param_2 + 0x3e),*(undefined1 *)(param_2 + 0x3f),
               *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41));
  if (uVar2 != 0) {
    **(undefined1 **)(param_3 + 8) = 9;
  }
  FUN_00024f92(param_2 + 0x2c);
  FUN_0009179c(*param_1,*(undefined4 *)(param_2 + 0x18),param_4,param_2 + 0xc,
               *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
  return;
}
