// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001133e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001143cc
// 地址：0x1143cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001143cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar8 = param_1 + param_2 + 0x66540;
  if (param_3 == 0) {
    iVar3 = FUN_001133e0(param_1 + 0x66510,iVar8,0,param_4,param_4);
  }
  else {
    uVar2 = (uint)((*(uint *)(param_1 + 0xf00) & 6) != 0);
    if ((*(uint *)(param_1 + 0xef8) & 6) != 0) {
      uVar2 = uVar2 + 1;
    }
    iVar3 = uVar2 + iVar8;
    iVar8 = iVar8 + 2;
    iVar3 = FUN_001133e0(param_1 + 0x66510,iVar3,*(uint *)(param_1 + 0xf00),
                         *(uint *)(param_1 + 0xef8),param_4);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar9 = param_1 + 0x66510;
  iVar3 = *(int *)(param_1 + 0x66514);
  iVar4 = iVar3 + -2;
  *(int *)(param_1 + 0x66514) = iVar4;
  if (*(int *)(param_1 + 0x66510) < iVar4 * 0x20000) {
    uVar5 = iVar3 - 0x102U >> 0x1f;
    uVar2 = *(int *)(param_1 + 0x66510) << uVar5;
    uVar5 = iVar4 << uVar5;
    *(uint *)(param_1 + 0x66514) = uVar5;
    uVar7 = uVar2 & 0xffff;
    *(uint *)(param_1 + 0x66510) = uVar2;
    if (uVar7 == 0) {
      pbVar6 = *(byte **)(param_1 + 0x66520);
      bVar1 = pbVar6[1];
      uVar5 = (uint)*pbVar6;
      *(byte **)(param_1 + 0x66520) = pbVar6 + 2;
      uVar7 = (uint)bVar1 * 2 + uVar5 * 0x200;
      *(uint *)(param_1 + 0x66510) = uVar2 + uVar7 + -0xffff;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x6651c);
    uVar5 = *(uint *)(param_1 + 0x66520);
    if (uVar5 != uVar7) {
      return 0x19;
    }
  }
  iVar3 = FUN_001133e0(iVar9,iVar8 + 1,uVar5,uVar7,param_4);
  iVar4 = iVar3 * 0xc + 1;
  iVar3 = FUN_001133e0(iVar9,iVar8 + 2);
  if (iVar3 != 0) {
    iVar3 = FUN_001133e0(iVar9,param_3 + 2 + iVar8);
    iVar4 = iVar4 + (iVar3 + 1) * 4;
  }
  iVar3 = FUN_001133e0(iVar9,param_3 + 3 + iVar8);
  iVar8 = FUN_001133e0(iVar9,iVar8 + param_3 * 2 + 3);
  return iVar8 + iVar4 + iVar3 * 2;
}
