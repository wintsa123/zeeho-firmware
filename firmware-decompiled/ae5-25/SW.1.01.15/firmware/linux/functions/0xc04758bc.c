// 功能：把 percpu chunk 在相应 slot 链表间迁移（isEmpty 时移到空闲链表尾）。
// 名称：pcpu_chunk_relocate
// 地址：0xc04758bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pcpu_chunk_relocate(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;

  uVar6 = pcpu_chunk_slot();
  iVar2 = DAT_c0800930;
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (_DAT_c0842474 == param_1 || iVar1 == iVar5) {
    return;
  }
  piVar4 = (int *)param_1[1];
  iVar3 = *param_1;
  if (iVar5 < iVar1) {
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    iVar5 = *(int *)(iVar2 + iVar1 * 8);
    *(int **)(iVar5 + 4) = param_1;
    *param_1 = iVar5;
    param_1[1] = iVar2 + iVar1 * 8;
    *(int **)(iVar2 + iVar1 * 8) = param_1;
    return;
  }
  iVar2 = DAT_c0800930 + iVar1 * 8;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  piVar4 = *(int **)(iVar2 + 4);
  *(int **)(iVar2 + 4) = param_1;
  *param_1 = iVar2;
  param_1[1] = (int)piVar4;
  *piVar4 = (int)param_1;
  return;
}
