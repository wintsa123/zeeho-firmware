// 功能：实现 omp_get_partition_place_nums_8_：查询、读取或获取所需数据；调用 coprocessor_movefromRt、FUN_000274f8、CARRY4，操作全局量 DAT_0004243c，根据条件分支处理，包含循环遍历。
// 名称：omp_get_partition_place_nums_8_
// 地址：0x26a3c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_partition_place_nums_8_(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_0004243c != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar5 + 0x38) == 0) {
      FUN_000274f8();
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      uVar2 = *(int *)(iVar5 + 0x24) - 1;
      uVar4 = 0;
      uVar3 = *(uint *)(iVar5 + 0x20);
      bVar7 = 0xfffffffe < uVar3;
      uVar6 = uVar3 + 1;
      puVar1 = (uint *)(param_1 + -8);
      do {
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        bVar8 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + bVar8;
        puVar1 = puVar1 + 2;
      } while (uVar4 != (uint)bVar7 + (uint)CARRY4(uVar6,uVar2) || uVar3 != uVar6 + uVar2);
    }
  }
  return;
}
