// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187cb08、QListData::erase、FUN_4187c77e、operator_delete、FUN_41878336，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187c59a
// 地址：0x4187c59a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187c59a(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  void **ppvVar2;
  void *pvVar3;
  int iVar4;
  int local_28;
  undefined4 *local_24;
  undefined4 uStack_20;

  ppvVar2 = (void **)(param_1 + 0x94);
  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  while (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != *(int *)(*(int *)(param_1 + 0x94) + 8)) {
    FUN_4187cb08(&local_24,ppvVar2);
    pvVar3 = (void *)*local_24;
    FUN_4187cb08(&local_28,ppvVar2);
    puVar1 = *(uint **)(param_1 + 0x94);
    if (1 < *puVar1) {
      iVar4 = local_28 - (int)(puVar1 + puVar1[2] + 4);
      FUN_4187cb08(&local_24,ppvVar2);
      local_28 = (int)local_24 + iVar4;
    }
    QListData::erase(ppvVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_4187c77e(pvVar3);
      operator_delete(pvVar3);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x80);
  if (pvVar3 != (void *)0x0) {
    FUN_41878336(pvVar3);
    operator_delete(pvVar3);
  }
  return;
}
