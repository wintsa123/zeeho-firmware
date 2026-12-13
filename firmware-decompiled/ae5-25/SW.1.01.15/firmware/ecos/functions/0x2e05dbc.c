// 功能：功能未能确认；根据 bVar1 >> 7 | (*(byte *)(param_2 + 3) & 3) << 1 分派处理分支。
// 名称：FUN_ram_02e05dbc
// 地址：0x2e05dbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e05dbc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_2 + 4);
  switch(bVar1 >> 7 | (*(byte *)(param_2 + 3) & 3) << 1) {
  case 0:
    uVar3 = (bVar1 & 0x7f) << 1 | (uint)*(byte *)(param_2 + 5) << 7;
    uVar2 = (*(byte *)(param_2 + 5) & 0x7f) << 1 | (uint)*(byte *)(param_2 + 6) << 7;
    break;
  case 1:
    uVar3 = (uint)(*(byte *)(param_2 + 6) >> 7) |
            ((uint)*(byte *)(param_2 + 5) | (bVar1 & 0x7f) << 8) << 1;
    uVar2 = (uint)(*(byte *)(param_2 + 8) >> 7) |
            ((uint)*(byte *)(param_2 + 7) | (*(byte *)(param_2 + 6) & 0x7f) << 8) << 1;
    break;
  case 2:
    uVar2 = 0x120;
    uVar3 = 0x160;
    break;
  case 3:
    uVar2 = 0x90;
    uVar3 = 0xb0;
    break;
  case 4:
    uVar2 = 0x60;
    uVar3 = 0x80;
    break;
  case 5:
    uVar2 = 0xf0;
    uVar3 = 0x140;
    break;
  case 6:
    uVar2 = 0x78;
    uVar3 = 0xa0;
    break;
  default:
    return 0xffffffdb;
  }
  *(uint *)(param_1 + 0x1b4) = uVar2;
  *(uint *)(param_1 + 0x1b0) = uVar3;
  *(undefined4 *)(param_1 + 0x1bc) = 0x31564c46;
  return 0;
}
