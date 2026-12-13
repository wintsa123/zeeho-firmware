// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex 的调用。
// 名称：FUN_41585c8c
// 地址：0x41585c8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585c8c(int *param_1,QPersistentModelIndex *param_2)

{
  uint uVar1;
  QPersistentModelIndex *this;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piStack_18;
  QPersistentModelIndex *local_14;

  piStack_18 = param_1;
  local_14 = param_2;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&piStack_18,param_2);
  local_14 = *(QPersistentModelIndex **)(param_2 + 4);
  puVar5 = (uint *)*param_1;
  uVar2 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar2) goto LAB_41585cb4;
    uVar4 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_41585ad4(param_1,puVar5[1],uVar2,uVar4);
LAB_41585cb4:
  this = (QPersistentModelIndex *)FUN_41581e0c(*param_1);
  QPersistentModelIndex::QPersistentModelIndex(this,(QPersistentModelIndex *)&piStack_18);
  iVar3 = *param_1;
  *(QPersistentModelIndex **)(this + 4) = local_14;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&piStack_18);
  return;
}
