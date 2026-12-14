// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f13e
// 地址：0x2f13e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002f13e(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  puVar4 = (uint *)(param_3 + -4);
  iVar3 = 0;
  uVar2 = 0;
  while (iVar3 != param_1) {
    puVar4 = puVar4 + 1;
    uVar6 = *puVar4;
    uVar1 = uVar6 - uVar2;
    *puVar4 = uVar1;
    uVar5 = *(uint *)(param_2 + iVar3 * 4);
    iVar3 = iVar3 + 1;
    *puVar4 = uVar1 - uVar5;
    uVar1 = (uint)(uVar1 < uVar5);
    bVar7 = uVar6 < uVar2;
    uVar2 = uVar1;
    if (bVar7) {
      uVar2 = uVar1 + 1;
    }
  }
  puVar4 = (uint *)(param_3 + iVar3 * 4);
  for (; uVar2 != 0; uVar2 = (uint)(uVar1 < uVar2)) {
    uVar1 = *puVar4;
    *puVar4 = uVar1 - uVar2;
    puVar4 = puVar4 + 1;
  }
  return;
}
