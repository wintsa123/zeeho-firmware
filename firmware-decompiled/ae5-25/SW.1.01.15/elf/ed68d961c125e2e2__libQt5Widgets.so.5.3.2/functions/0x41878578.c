// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187855a、QListData::erase、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41878578
// 地址：0x41878578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41878578(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  void **ppvVar2;
  int *piVar3;
  int iVar4;
  int local_28;
  undefined4 *local_24;
  undefined4 uStack_20;

  ppvVar2 = (void **)(param_1 + 0x70);
  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  while (*(int *)(*(int *)(param_1 + 0x70) + 0xc) != *(int *)(*(int *)(param_1 + 0x70) + 8)) {
    FUN_4187855a(&local_24,ppvVar2);
    piVar3 = (int *)*local_24;
    FUN_4187855a(&local_28,ppvVar2);
    puVar1 = *(uint **)(param_1 + 0x70);
    if (1 < *puVar1) {
      iVar4 = local_28 - (int)(puVar1 + puVar1[2] + 4);
      FUN_4187855a(&local_24,ppvVar2);
      local_28 = (int)local_24 + iVar4;
    }
    QListData::erase(ppvVar2);
    if (piVar3 != (int *)0x0) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
      operator_delete(piVar3);
    }
  }
  return;
}
