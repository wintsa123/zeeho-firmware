// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x200、0x20000，返回处理结果。
// 名称：FUN_001bcad4
// 地址：0x1bcad4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bcad4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x88);
  uVar7 = *(int *)(iVar6 + 0xe0) * 2;
  *(uint *)(iVar6 + 0xe0) = uVar7;
  if ((uVar7 & 0xffff) == 0) {
    pbVar3 = *(byte **)(iVar6 + 0xf0);
    bVar1 = pbVar3[1];
    bVar2 = *pbVar3;
    if (pbVar3 < *(byte **)(iVar6 + 0xf4)) {
      *(byte **)(iVar6 + 0xf0) = pbVar3 + 2;
    }
    uVar7 = (uVar7 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
  }
  iVar4 = *(int *)(iVar6 + 0xe4);
  if ((int)uVar7 < iVar4 * 0x20000) {
    uVar5 = 0;
  }
  else {
    uVar7 = uVar7 + iVar4 * -0x20000;
    uVar5 = 2;
  }
  uVar7 = uVar7 * 2;
  *(uint *)(iVar6 + 0xe0) = uVar7;
  if ((uVar7 & 0xffff) == 0) {
    pbVar3 = *(byte **)(iVar6 + 0xf0);
    bVar1 = pbVar3[1];
    bVar2 = *pbVar3;
    if (pbVar3 < *(byte **)(iVar6 + 0xf4)) {
      *(byte **)(iVar6 + 0xf0) = pbVar3 + 2;
    }
    uVar7 = (uVar7 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
    *(uint *)(iVar6 + 0xe0) = uVar7;
  }
  if (iVar4 * 0x20000 <= (int)uVar7) {
    uVar5 = uVar5 | 1;
    *(uint *)(iVar6 + 0xe0) = uVar7 + iVar4 * -0x20000;
  }
  return uVar5;
}
