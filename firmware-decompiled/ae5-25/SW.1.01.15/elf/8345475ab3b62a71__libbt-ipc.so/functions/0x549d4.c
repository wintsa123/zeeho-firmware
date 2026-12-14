// 功能：把16字节 UUID 格式化为带连字符的标准 UUID 字符串（8-4-4-4-12）。
// 名称：uuid128_to_str
// 地址：0x549d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 * uuid128_to_str(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 extraout_r2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;

  pbVar6 = param_1 + 0xf;
  bVar1 = *param_1;
  iVar4 = 1 - (int)param_1;
  DAT_00159ae0 = char_for_nibble(bVar1 >> 4);
  DAT_00159ae1 = char_for_nibble(bVar1 & 0xf);
  iVar5 = 2;
  do {
    iVar8 = iVar5 + 2;
    pbVar7 = param_1 + iVar4;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    uVar2 = char_for_nibble(bVar1 >> 4);
    (&DAT_00159ae0)[iVar5] = uVar2;
    uVar2 = char_for_nibble(bVar1 & 0xf);
    bVar9 = (0x2a8 >> ((uint)pbVar7 & 0xff) & 1U) != 0;
    if (bVar9) {
      uVar3 = 0x2d;
      iVar8 = iVar5 + 3;
    }
    else {
      uVar3 = extraout_r2;
    }
    (&DAT_00159ae1)[iVar5] = uVar2;
    if (bVar9) {
      (&DAT_00159ae2)[iVar5] = uVar3;
    }
    iVar5 = iVar8;
  } while (pbVar6 != param_1);
  return &DAT_00159ae0;
}
