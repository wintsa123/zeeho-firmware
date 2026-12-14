// 功能：将 24 位 RGB 前景色量化为 16 色 SGR 调色板索引（并设置 bold/闪烁位）写入 VC 显示属性。
// 名称：rgb_foreground
// 地址：0xc055f4f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void rgb_foreground(int param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar6 = (uint)*param_2;
  uVar8 = (uint)param_2[1];
  uVar7 = (uint)param_2[2];
  uVar4 = uVar6;
  if (uVar6 < uVar8) {
    uVar4 = uVar8;
  }
  if (uVar4 < uVar7) {
    uVar4 = uVar7;
  }
  uVar3 = uVar4 >> 1;
  if (uVar3 < uVar6) {
    bVar5 = 4;
  }
  else {
    bVar5 = 0;
  }
  if (uVar3 < uVar8) {
    bVar5 = bVar5 | 2;
  }
  if (uVar3 < uVar7) {
    bVar5 = bVar5 | 1;
    bVar9 = uVar4 == 0x55;
    if (uVar4 < 0x56) {
      bVar9 = bVar5 == 7;
    }
    if (bVar9) {
      bVar5 = 0;
      *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xf9 | 4;
      goto LAB_c055f538;
    }
  }
  if (uVar4 < 0xab) {
    bVar1 = *(byte *)(param_1 + 0x179);
    cVar2 = '\x01';
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x179);
    cVar2 = '\x02';
  }
  *(byte *)(param_1 + 0x179) = bVar1 & 0xf9 | cVar2 << 1;
LAB_c055f538:
  *(byte *)(param_1 + 0xdf) = bVar5 | *(byte *)(param_1 + 0xdf) & 0xf0;
  return;
}
