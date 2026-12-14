// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df08bc
// 地址：0x2df08bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df08bc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint local_40 [4];

  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  uVar9 = *(undefined4 *)(param_1 + 0x9e4);
  uVar5 = 0;
  do {
    if (*(uint *)(param_1 + 0x9c0) <= uVar5) {
      *(undefined4 *)(param_1 + 0x9e4) = uVar9;
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x2b0) + uVar5 * 0x608;
    iVar7 = 0;
    iVar6 = *(int *)(iVar1 + 0x20);
    *(int *)(param_1 + 0x998) = iVar1;
    *(uint *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x298) + *(int *)(param_1 + 0x4ec) * 8 * uVar5;
    *(uint *)(param_1 + 0x9e4) = uVar5;
    iVar8 = 0;
    for (iVar1 = 0; iVar1 != iVar6; iVar1 = iVar1 + 1) {
      iVar2 = FUN_ram_02df00d8(param_1,0x20,iVar1,local_40);
      if (iVar2 == 2) {
        return 2;
      }
      iVar2 = iVar7;
      for (uVar3 = 0; uVar3 < local_40[0]; uVar3 = uVar3 + 1) {
        piVar4 = (int *)(*(int *)(param_1 + 0x9a8) + (uVar3 + iVar8) * 8);
        *piVar4 = iVar2;
        iVar2 = iVar2 + local_40[2];
        piVar4[1] = iVar2;
      }
      iVar8 = iVar8 + local_40[0];
      iVar7 = iVar7 + local_40[0] * local_40[2];
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
