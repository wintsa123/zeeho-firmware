// 功能：功能未能确认；可见对 char_for_nibble 的调用。
// 名称：bd_addr_to_colon_str
// 地址：0x54930
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void bd_addr_to_colon_str(byte *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;

  pbVar3 = param_1 + 5;
  DAT_00159ac8 = char_for_nibble(*param_1 >> 4);
  DAT_00159ac9 = char_for_nibble(*param_1 & 0xf);
  puVar2 = &DAT_00159ac8;
  do {
    puVar2[2] = 0x3a;
    param_1 = param_1 + 1;
    uVar1 = char_for_nibble(*param_1 >> 4);
    puVar2[3] = uVar1;
    uVar1 = char_for_nibble(*param_1 & 0xf);
    puVar2[4] = uVar1;
    puVar2 = puVar2 + 3;
  } while (param_1 != pbVar3);
  DAT_00159ad9 = 0;
  return;
}
