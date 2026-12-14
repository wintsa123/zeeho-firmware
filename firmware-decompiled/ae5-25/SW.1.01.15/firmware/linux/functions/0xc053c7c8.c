// 功能：Jenkins 哈希函数 jhash：按 12 字节分块读取 key，结合长度与初始值做位移/加法混合，返回 32 位哈希值。
// 名称：jhash
// 地址：0xc053c7c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint jhash(byte *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_3 + -0x21524111 + param_2;
  uVar5 = uVar6;
  uVar1 = uVar6;
  for (; 0xc < param_2; param_2 = param_2 - 0xc) {
    uVar1 = uVar1 + *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 4) + uVar5 + uVar1;
    uVar6 = (*(int *)param_1 - uVar1) + uVar6 ^ (uVar1 >> 0x1c | uVar1 * 0x10);
    iVar3 = uVar6 + iVar4;
    uVar6 = (*(int *)(param_1 + 4) + uVar5) - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
    iVar2 = uVar6 + iVar3;
    uVar6 = iVar4 - uVar6 ^ (uVar6 >> 0x18 | uVar6 << 8);
    iVar4 = uVar6 + iVar2;
    uVar5 = iVar3 - uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = uVar5 + iVar4;
    uVar1 = iVar2 - uVar5 ^ (uVar5 >> 0xd | uVar5 << 0x13);
    uVar5 = uVar1 + uVar6;
    uVar1 = iVar4 - uVar1 ^ (uVar1 >> 0x1c | uVar1 << 4);
    param_1 = param_1 + 0xc;
  }
  switch(param_2) {
  case 0xc:
    uVar1 = uVar1 + (uint)param_1[0xb] * 0x1000000;
  case 0xb:
    uVar1 = uVar1 + (uint)param_1[10] * 0x10000;
  case 10:
    uVar1 = uVar1 + (uint)param_1[9] * 0x100;
  case 9:
    uVar1 = uVar1 + param_1[8];
  case 8:
    uVar5 = uVar5 + (uint)param_1[7] * 0x1000000;
  case 7:
    uVar5 = uVar5 + (uint)param_1[6] * 0x10000;
  case 6:
    uVar5 = uVar5 + (uint)param_1[5] * 0x100;
  case 5:
    uVar5 = uVar5 + param_1[4];
  case 4:
    uVar6 = uVar6 + (uint)param_1[3] * 0x1000000;
  case 3:
    uVar6 = uVar6 + (uint)param_1[2] * 0x10000;
  case 2:
    uVar6 = uVar6 + (uint)param_1[1] * 0x100;
  case 1:
    uVar1 = (uVar5 ^ uVar1) - (uVar5 >> 0x12 | uVar5 << 0xe);
    uVar6 = (*param_1 + uVar6 ^ uVar1) - (uVar1 >> 0x15 | uVar1 * 0x800);
    uVar5 = (uVar5 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
    uVar1 = (uVar1 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar6 = (uVar6 ^ uVar1) - (uVar1 >> 0x1c | uVar1 * 0x10);
    uVar6 = (uVar5 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
    return (uVar1 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000);
  default:
    return uVar1;
  }
}
