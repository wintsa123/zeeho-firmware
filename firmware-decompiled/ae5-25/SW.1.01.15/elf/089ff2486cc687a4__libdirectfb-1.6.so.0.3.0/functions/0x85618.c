// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x15c、0x164、0x154。
// 名称：FUN_00085618
// 地址：0x85618
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085618(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;

  puVar4 = (uint *)**(int **)(param_1 + 0x15c);
  iVar5 = *(int *)(param_1 + 0x164);
  puVar1 = *(ushort **)(param_1 + 0x154);
  for (iVar3 = *(int *)(param_1 + 0x80); iVar3 != 0; iVar3 = iVar3 + -1) {
    uVar2 = *puVar4;
    puVar4 = puVar4 + iVar5;
    puVar1[3] = (ushort)((uVar2 & 0xff) >> 7) | (ushort)uVar2 & 0xfe;
    puVar1[2] = (ushort)(byte)(uVar2 >> 0x18);
    puVar1[1] = (ushort)(uVar2 >> 0x10) & 0xff;
    *puVar1 = (ushort)(uVar2 >> 8) & 0xff;
    puVar1 = puVar1 + 4;
  }
  return;
}
