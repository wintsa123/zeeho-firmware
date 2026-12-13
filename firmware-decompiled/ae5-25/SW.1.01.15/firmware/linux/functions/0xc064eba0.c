// 功能：功能未能确认；可见对 prandom_u32、printk 的调用。
// 名称：nfqueue_tg_check
// 地址：0xc064eba0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nfqueue_tg_check(int param_1)

{
  char cVar1;
  uint uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_1 + 0x10);
  while (DAT_c0801e70 == 0) {
    DAT_c0801e70 = prandom_u32();
  }
  if (puVar3[1] == 0) {
    printk(&DAT_c07862c4);
    return 0xffffffea;
  }
  if (0xffff < (int)((uint)*puVar3 + (uint)puVar3[1] + -1)) {
    printk(&DAT_c07862ec);
    return 0xffffffde;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x25);
  if (cVar1 == '\x02') {
    if (puVar3[2] < 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
    return uVar2;
  }
  if (cVar1 == '\x03') {
    uVar2 = puVar3[2] & 0xfffffffc;
    if ((puVar3[2] & 0xfffc) != 0) {
      uVar2 = 0xffffffea;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
