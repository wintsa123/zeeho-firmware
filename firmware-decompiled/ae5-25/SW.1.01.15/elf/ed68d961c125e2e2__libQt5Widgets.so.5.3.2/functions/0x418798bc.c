// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLayout::getContentsMargins、FUN_41878da6、FUN_41879420，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418798bc
// 地址：0x418798bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418798bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  QLayout::getContentsMargins(*(QLayout **)(param_1 + 4),&local_28,&local_24,&local_20,&local_1c);
  FUN_41878da6(param_1);
  FUN_41879420(param_1,0x7ffff);
  local_1c = local_1c + local_24;
  iVar2 = *(int *)(param_1 + 0xa0) + local_28 + local_20;
  local_20 = local_28 + *(int *)(param_1 + 0x9c) + local_20;
  iVar3 = local_1c;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xc0); iVar4 = iVar4 + 1) {
    iVar1 = *(int *)(param_1 + 0xbc) + iVar4 * 0x24 + *(int *)(*(int *)(param_1 + 0xbc) + 0xc);
    iVar3 = iVar3 + *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x14);
    local_1c = local_1c + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0xc);
  }
  if (local_20 < 0x80000) {
    *(int *)(param_1 + 0xa8) = local_20;
  }
  else {
    *(undefined4 *)(param_1 + 0xa8) = 0x7ffff;
  }
  if (0x7fffe < local_1c) {
    local_1c = 0x7ffff;
  }
  if (0x7fffe < iVar2) {
    iVar2 = 0x7ffff;
  }
  if (0x7fffe < iVar3) {
    iVar3 = 0x7ffff;
  }
  *(int *)(param_1 + 0xac) = local_1c;
  *(int *)(param_1 + 0xb0) = iVar2;
  *(int *)(param_1 + 0xb4) = iVar3;
  return;
}
