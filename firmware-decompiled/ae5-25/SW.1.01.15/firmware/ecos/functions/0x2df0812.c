// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df0812
// 地址：0x2df0812
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df0812(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_40 [4];

  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  uVar5 = *(undefined4 *)(param_1 + 0x9e4);
  uVar4 = 0;
  do {
    if (*(uint *)(param_1 + 0x9c4) <= uVar4) {
      *(undefined4 *)(param_1 + 0x9e4) = uVar5;
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x2b4) + uVar4 * 0x5c0;
    iVar6 = 0;
    iVar8 = *(int *)(iVar1 + 0x18);
    *(int *)(param_1 + 0x99c) = iVar1;
    *(uint *)(param_1 + 0x9ac) = *(int *)(param_1 + 0x29c) + uVar4 * 800;
    *(uint *)(param_1 + 0x9e4) = uVar4;
    iVar1 = 0;
    for (iVar7 = 0; iVar7 != iVar8; iVar7 = iVar7 + 1) {
      iVar2 = FUN_ram_02df00d8(param_1,0x30,iVar7,local_40);
      if (iVar2 == 2) {
        return 2;
      }
      for (iVar2 = iVar1; (uint)(iVar2 - iVar1) < local_40[0]; iVar2 = iVar2 + 1) {
        if (iVar2 == 100) {
          return 0;
        }
        piVar3 = (int *)(*(int *)(param_1 + 0x9ac) + iVar2 * 8);
        *piVar3 = iVar6;
        iVar6 = iVar6 + local_40[2];
        piVar3[1] = iVar6;
      }
      iVar1 = iVar2;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}
