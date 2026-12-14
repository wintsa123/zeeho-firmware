// 功能：增加 inode 占用字节统计：把字节数按 512B 粒度累加到 i_blocks 并处理 i_bytes 余数进位
// 名称：inode_add_bytes
// 地址：0xc049556c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_add_bytes(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar1 = ((ushort)param_3 & 0x1ff) + *(short *)(param_1 + 0x50);
  uVar2 = param_3 >> 9 | param_4 << 0x17;
  uVar3 = uVar2 + *(uint *)(param_1 + 0x58);
  iVar4 = *(int *)(param_1 + 0x5c) + (param_4 >> 9) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 0x58));
  *(uint *)(param_1 + 0x58) = uVar3;
  *(ushort *)(param_1 + 0x50) = uVar1;
  *(int *)(param_1 + 0x5c) = iVar4;
  if (0x1ff < uVar1) {
    *(ushort *)(param_1 + 0x50) = uVar1 - 0x200;
    *(uint *)(param_1 + 0x58) = uVar3 + 1;
    *(uint *)(param_1 + 0x5c) = iVar4 + (uint)(0xfffffffe < uVar3);
  }
  return;
}
