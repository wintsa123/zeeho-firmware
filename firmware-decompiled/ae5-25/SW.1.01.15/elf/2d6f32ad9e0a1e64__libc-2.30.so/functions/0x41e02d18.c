// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，读写参数对象字段。
// 名称：FUN_41e02d18
// 地址：0x41e02d18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e02d18(uint *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  memset(param_1,0,0x68);
  uVar6 = *(uint *)(param_2 + 0x84);
  iVar2 = *(int *)(param_2 + 0x80);
  uVar8 = *(uint *)(param_2 + 0x20);
  uVar9 = *(uint *)(param_2 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x14);
  uVar1 = *(ushort *)(param_2 + 0x1c);
  uVar5 = *(uint *)(param_2 + 0x10);
  *param_1 = *(uint *)(param_2 + 0x8c) & 0xff | *(int *)(param_2 + 0x88) << 8 |
             (*(uint *)(param_2 + 0x8c) & 0xfff00) << 0xc;
  uVar4 = *(uint *)(param_2 + 0x18);
  param_1[4] = (uint)uVar1;
  uVar7 = *(uint *)(param_2 + 0x40);
  param_1[5] = uVar5;
  uVar5 = *(uint *)(param_2 + 0x48);
  param_1[6] = uVar3;
  uVar3 = *(uint *)(param_2 + 0x70);
  param_1[7] = uVar4;
  uVar4 = *(uint *)(param_2 + 0x78);
  param_1[0x12] = uVar7;
  uVar7 = *(uint *)(param_2 + 0x60);
  param_1[0x13] = uVar5;
  uVar5 = *(uint *)(param_2 + 0x68);
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  uVar3 = *(uint *)(param_2 + 0x28);
  uVar4 = *(uint *)(param_2 + 0x2c);
  param_1[8] = uVar6 & 0xff | iVar2 << 8 | (uVar6 & 0xfff00) << 0xc;
  param_1[0x18] = uVar8;
  param_1[0x19] = uVar9;
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[0x16] = uVar7;
  param_1[0x17] = uVar5;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  uVar3 = *(uint *)(param_2 + 0x34);
  uVar4 = *(uint *)(param_2 + 4);
  param_1[0x10] = *(uint *)(param_2 + 0x30);
  param_1[0x11] = uVar3;
  param_1[0xe] = uVar4;
  return;
}
