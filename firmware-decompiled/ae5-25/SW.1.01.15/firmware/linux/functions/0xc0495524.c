// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__inode_add_bytes
// 地址：0xc0495524
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inode_add_bytes(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = param_3 >> 9 | param_4 << 0x17;
  uVar1 = ((ushort)param_3 & 0x1ff) + *(short *)(param_1 + 0x50);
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
