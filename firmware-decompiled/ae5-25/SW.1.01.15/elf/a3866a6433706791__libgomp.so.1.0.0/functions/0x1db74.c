// 功能：实现 GOMP_ordered_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、DataMemoryBarrier、FUN_00025cb4、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_ordered_start
// 地址：0x1db74
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_ordered_start(void)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)(iVar6 + 8);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
    iVar7 = *(int *)(iVar6 + 0xc);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar7 + 0x28) != *(int *)(iVar6 + 0x14)) {
      puVar2 = *(uint **)(piVar3[0xd] + *(int *)(iVar6 + 0x14) * 4);
      uVar4 = *puVar2;
      do {
        if ((uVar4 & 0x7fffffff) == 0) {
          FUN_00025cb4();
          break;
        }
        ExclusiveAccess(puVar2);
        uVar5 = *puVar2;
        bVar1 = false;
        if (uVar5 == uVar4) {
          bVar1 = (bool)hasExclusiveAccess(puVar2);
          if (bVar1) {
            *puVar2 = uVar4 - 1;
          }
          DataMemoryBarrier(0x1b);
        }
        uVar4 = uVar5;
      } while (!bVar1);
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar6 + 0x14);
      return;
    }
  }
  return;
}
