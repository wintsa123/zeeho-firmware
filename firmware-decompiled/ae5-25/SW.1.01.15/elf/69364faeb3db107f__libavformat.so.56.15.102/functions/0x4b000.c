// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。
// 名称：FUN_0004b000
// 地址：0x4b000
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b000(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;

  puVar5 = *(ushort **)(param_1 + 4);
  uVar8 = puVar5[1] << 8 | puVar5[1] >> 8;
  uVar7 = (*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8);
  if ((uVar7 == 0 || uVar8 == 0) ||
     (uVar1 = (uint)(short)(puVar5[4] << 8 | puVar5[4] >> 8), (uVar1 & 0xffffffef) != 8)) {
    return 0;
  }
  iVar2 = (int)uVar1 >> 3;
  puVar6 = puVar5 + 5;
  sVar9 = 0;
  do {
    iVar3 = 0;
    uVar1 = (int)puVar6 + 1;
    do {
      puVar6 = (ushort *)(iVar2 + uVar1);
      iVar3 = iVar3 + (uint)*(byte *)(uVar1 - 1);
      if (*(byte *)(uVar1 - 1) == 0) {
        return 0;
      }
      if ((int)uVar7 < iVar3) {
        return 0;
      }
      if ((uint)((int)puVar5 + *(int *)(param_1 + 8)) < uVar1) {
        return 0xc;
      }
      uVar1 = uVar1 + iVar2 + 1;
    } while (iVar3 < (int)uVar7);
    uVar4 = sVar9 + 1;
    sVar9 = 1;
    if (uVar8 <= uVar4 || 1 < uVar4) {
      return 0x33;
    }
  } while( true );
}
