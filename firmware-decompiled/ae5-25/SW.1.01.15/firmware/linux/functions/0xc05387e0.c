// 功能：功能未能确认；可见对 hex_to_bin 的调用。
// 名称：__uuid_to_bin.part.0
// 地址：0xc05387e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __uuid_to_bin_part_0(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar5 = (byte *)(param_3 + -1);
  uVar3 = 0;
  pbVar4 = &DAT_c06e4101;
  while( true ) {
    cVar1 = hex_to_bin(*(undefined1 *)(param_1 + uVar3));
    bVar2 = hex_to_bin(*(undefined1 *)(uVar3 + param_1 + 1));
    pbVar5 = pbVar5 + 1;
    *(byte *)(param_2 + (uint)*pbVar5) = bVar2 | cVar1 << 4;
    if (pbVar4 == &DAT_c06e4110) break;
    uVar3 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  return 0;
}
