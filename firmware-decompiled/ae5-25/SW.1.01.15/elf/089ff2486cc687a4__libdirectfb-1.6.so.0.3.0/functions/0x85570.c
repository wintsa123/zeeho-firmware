// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_00085570
// 地址：0x85570
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085570(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  iVar9 = *(int *)(param_1 + 0xf4);
  iVar7 = *(int *)(param_1 + 0x170);
  iVar12 = *(int *)(param_1 + 0x168);
  pbVar5 = *(byte **)(param_1 + 0xd8);
  uVar11 = *(uint *)(param_1 + 0x118);
  iVar10 = *(int *)(param_1 + 0x158);
  for (iVar4 = *(int *)(param_1 + 0x80); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar2 = iVar10 + (iVar7 >> 0x10) * 8;
    if (((*(ushort *)(iVar2 + 6) & 0xf000) == 0) &&
       (((uint)pbVar5[1] << 8 | (pbVar5[2] & 3) << 0x10 | (uint)*pbVar5) == uVar11)) {
      uVar1 = *(ushort *)(iVar10 + (iVar7 >> 0x10) * 8);
      if ((*(ushort *)(iVar2 + 4) & 0xff00) == 0) {
        uVar6 = (*(ushort *)(iVar2 + 4) & 0xfc) << 10;
      }
      else {
        uVar6 = 0x3f000;
      }
      if ((*(ushort *)(iVar2 + 2) & 0xff00) == 0) {
        uVar3 = (*(ushort *)(iVar2 + 2) & 0xfc) << 4;
      }
      else {
        uVar3 = 0xfc0;
      }
      if ((uVar1 & 0xff00) == 0) {
        uVar8 = (int)(uint)uVar1 >> 2;
      }
      else {
        uVar8 = 0x3f;
      }
      uVar8 = uVar6 | uVar3 | uVar8;
      *pbVar5 = (byte)uVar8;
      pbVar5[1] = (byte)(uVar8 >> 8);
      pbVar5[2] = (byte)(uVar6 >> 0x10);
    }
    pbVar5 = pbVar5 + iVar9 * 3;
    iVar7 = iVar7 + iVar12;
  }
  return;
}
