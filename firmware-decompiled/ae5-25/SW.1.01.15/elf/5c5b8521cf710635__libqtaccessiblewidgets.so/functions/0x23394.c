// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::selectionModel、QItemSelectionModel::selectedRows、FUN_000245b2、FUN_0002426a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023394
// 地址：0x23394
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023394(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  FUN_0002192e(param_2);
  iVar1 = QAbstractItemView::selectionModel();
  if (iVar1 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    local_38 = &QListData::shared_null;
    FUN_0002192e(param_2);
    QAbstractItemView::selectionModel();
    QItemSelectionModel::selectedRows((int)&local_34);
    FUN_000245b2(auStack_30,&local_34);
    FUN_0002426a(&local_34);
    while (iVar1 = FUN_00024186(auStack_30), iVar1 != 0) {
      puVar2 = (undefined4 *)*local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        local_34 = *puVar2;
        FUN_000244bc(&local_38,&local_34);
      }
      local_28 = local_28 + 1;
    }
    FUN_0002426a(auStack_30);
    puVar2 = local_38;
    local_38 = &QListData::shared_null;
    *param_1 = puVar2;
    FUN_00024254(&local_38);
  }
  return param_1;
}
