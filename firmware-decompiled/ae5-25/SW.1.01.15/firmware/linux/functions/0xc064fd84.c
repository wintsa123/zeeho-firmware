// 功能：功能未能确认；可见对 get_random_bytes、siphash_3u32 的调用。
// 名称：__ip_select_ident
// 地址：0xc064fd84
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ip_select_ident(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*(int *)(param_1 + 0x2b8) == 0 && *(int *)(param_1 + 0x2c0) == 0) &&
      (*(int *)(param_1 + 700) == 0 && *(int *)(param_1 + 0x2c4) == 0)) {
    get_random_bytes(param_1 + 0x2b8,0x10);
  }
  uVar1 = siphash_3u32(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 9),param_1 + 0x2b8);
  uVar2 = ip_idents_reserve(uVar1,param_3);
  *(ushort *)(param_2 + 4) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  return;
}
