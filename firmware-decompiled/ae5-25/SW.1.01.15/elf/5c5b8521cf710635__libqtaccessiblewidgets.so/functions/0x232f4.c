// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::selectionModel、QItemSelectionModel::selectedColumns、FUN_000245b2、FUN_0002426a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000232f4
// 地址：0x232f4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000232f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  int *local_28;

  FUN_0002192e(param_2);
  iVar2 = QAbstractItemView::selectionModel();
  if (iVar2 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    local_38 = &QListData::shared_null;
    FUN_0002192e(param_2);
    QAbstractItemView::selectionModel();
    QItemSelectionModel::selectedColumns((int)&local_34);
    FUN_000245b2(auStack_30,&local_34);
    FUN_0002426a(&local_34);
    while (iVar2 = FUN_00024186(auStack_30), iVar2 != 0) {
      iVar2 = *local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        local_34 = *(undefined4 *)(iVar2 + 4);
        FUN_000244bc(&local_38,&local_34);
      }
      local_28 = local_28 + 1;
    }
    FUN_0002426a(auStack_30);
    puVar1 = local_38;
    local_38 = &QListData::shared_null;
    *param_1 = puVar1;
    FUN_00024254(&local_38);
  }
  return param_1;
}
