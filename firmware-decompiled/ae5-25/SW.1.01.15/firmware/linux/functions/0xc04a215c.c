// 功能：功能未能确认。
// 名称：__insert_inode_hash
// 地址：0xc04a215c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void __insert_inode_hash(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = DAT_c08009c4;
  uVar2 = param_2 * *(int *)(param_1 + 0x1c) ^ param_2 + 0x61c88647U >> 6;
  uVar2 = (uVar2 ^ (uVar2 ^ 0x61c88647) >> (DAT_c08009c0 & 0xff)) & DAT_c08009c8;
  iVar4 = DAT_c08009c4 + uVar2 * 4;
  iVar3 = *(int *)(DAT_c08009c4 + uVar2 * 4);
  *(int *)(param_1 + 0x78) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = param_1 + 0x78;
  }
  *(int *)(iVar1 + uVar2 * 4) = param_1 + 0x78;
  *(int *)(param_1 + 0x7c) = iVar4;
  return;
}
