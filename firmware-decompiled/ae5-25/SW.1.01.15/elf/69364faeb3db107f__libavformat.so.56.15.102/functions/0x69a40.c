// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_skip、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069a40
// 地址：0x69a40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00069a40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)(iVar7 + 0xc) * 4);
  iVar5 = *(int *)(iVar7 + (*(int *)(iVar7 + 0xc) + 4) * 4);
  if (*(int *)(iVar2 + 0x19c) <= iVar5) {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar3 = *(int *)(iVar7 + 8) + 1;
    *(uint *)(iVar7 + 8) = uVar3;
    if (uVar3 < uVar1) {
      return -0xb;
    }
    return -0x20464f45;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  puVar8 = (uint *)(iVar5 * 0x18 + *(int *)(iVar2 + 0x198));
  uVar11 = avio_seek(iVar9,1,0,0,1);
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar1 = (uint)uVar11;
  uVar4 = *puVar8;
  uVar6 = puVar8[1];
  bVar10 = uVar6 <= uVar3;
  if (uVar3 == uVar6) {
    bVar10 = uVar4 <= uVar1;
  }
  if (bVar10) {
    bVar10 = uVar3 <= uVar6;
    if (uVar6 == uVar3) {
      bVar10 = uVar1 <= uVar4;
    }
    if (!bVar10) {
      if (*(int *)(iVar9 + 0x58) == 0) {
        return -5;
      }
      iVar2 = avio_seek(iVar9);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  else {
    avio_skip(iVar9,uVar3,uVar4 - uVar1,(uVar6 - uVar3) - (uint)(uVar4 < uVar1));
  }
  iVar2 = av_get_packet(iVar9,param_2,(int)puVar8[4] >> 2);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = *(int *)(iVar7 + 0xc);
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar9 = iVar7 + iVar2 * 4;
  *(int *)(param_2 + 0x20) = iVar2;
  iVar5 = *(int *)(iVar9 + 0x10);
  *(uint *)(param_2 + 8) = uVar3;
  *(uint *)(param_2 + 0xc) = uVar4;
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  *(int *)(iVar9 + 0x10) = iVar5 + 1;
  *(undefined4 *)(iVar7 + 8) = 0;
  *(uint *)(iVar7 + 0xc) = iVar2 + 1U;
  if (uVar1 <= iVar2 + 1U) {
    *(undefined4 *)(iVar7 + 0xc) = 0;
  }
  return 0;
}
