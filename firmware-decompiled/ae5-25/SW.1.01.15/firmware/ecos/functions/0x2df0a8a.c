// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df0a8a
// 地址：0x2df0a8a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02df0b16) */
/* WARNING: Removing unreachable block (ram,0x02df0b4e) */

void FUN_ram_02df0a8a(int param_1,int param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;

  if (param_2 == 1) {
    iVar8 = *(int *)(param_1 + 0x464);
    uVar6 = *(uint *)(param_1 + 0x468);
    uVar9 = *(undefined4 *)(param_1 + 0x470);
    uVar7 = *(undefined4 *)(param_1 + 0x474);
    puVar11 = (uint *)(param_1 + 0x478);
    uVar5 = *(uint *)(param_1 + 0x478);
    uVar10 = 0;
    uVar3 = *(uint *)(param_1 + 0x47c);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x488);
    uVar6 = *(uint *)(param_1 + 0x48c);
    uVar9 = *(undefined4 *)(param_1 + 0x490);
    uVar7 = *(undefined4 *)(param_1 + 0x494);
    puVar11 = (uint *)(param_1 + 0x498);
    uVar5 = *(uint *)(param_1 + 0x498);
    uVar10 = 0x10;
    uVar3 = *(uint *)(param_1 + 0x49c);
  }
  uVar5 = uVar5 | uVar3;
  uVar2 = CONCAT44(uVar7,uVar9);
  if (uVar5 == 0) {
    iVar4 = FUN_ram_02df00d8(param_1,uVar10,iVar8,puVar11);
    if (iVar4 == 2) {
      return;
    }
    uVar6 = 1;
    uVar2 = CONCAT44(uVar5,uVar5);
  }
  while( true ) {
    uVar3 = uVar6 + *puVar11;
    if (param_3 <= uVar3) {
      if (param_2 == 1) {
        *(int *)(param_1 + 0x464) = iVar8;
        *(uint *)(param_1 + 0x468) = uVar6;
        *(ulonglong *)(param_1 + 0x470) = uVar2;
        return;
      }
      *(int *)(param_1 + 0x488) = iVar8;
      *(uint *)(param_1 + 0x48c) = uVar6;
      *(ulonglong *)(param_1 + 0x490) = uVar2;
      return;
    }
    lVar1 = (ulonglong)puVar11[2] * (ulonglong)*puVar11;
    if (CONCAT44(~(uint)((ulonglong)lVar1 >> 0x20),~(uint)lVar1) < uVar2) break;
    uVar2 = lVar1 + uVar2;
    iVar8 = iVar8 + 1;
    iVar4 = FUN_ram_02df00d8(param_1,uVar10,iVar8,puVar11);
    uVar6 = uVar3;
    if (iVar4 == 2) {
      return;
    }
  }
  return;
}
