// 功能：功能未能确认；可见对 char_for_nibble 的调用。
// 名称：bd_addr_reverse_to_str
// 地址：0x54994
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void bd_addr_reverse_to_str(byte *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;

  pbVar3 = param_1 + 6;
  puVar2 = &DAT_00159aca;
  do {
    pbVar3 = pbVar3 + -1;
    uVar1 = char_for_nibble(*pbVar3 >> 4);
    puVar2[-2] = uVar1;
    uVar1 = char_for_nibble(*pbVar3 & 0xf);
    puVar2[-1] = uVar1;
    puVar2 = puVar2 + 2;
  } while (pbVar3 != param_1);
  DAT_00159ad4 = 0;
  return;
}
