// 功能：实现 takeRow：处理相关业务逻辑；调用 QStandardItem::takeRow、rowCount、FUN_41bbb210、FUN_41bbda28、FUN_41bbb39a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：takeRow
// 地址：0x41bbc5e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::takeRow(int) */

int QStandardItem::takeRow(int param_1)

{
  int iVar1;
  int iVar2;
  QStandardItem *in_r1;
  int in_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_30;
  int local_2c [2];

  if (-1 < in_r2) {
    iVar4 = *(int *)(in_r1 + 4);
    iVar1 = rowCount(in_r1);
    if (in_r2 < iVar1) {
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbb210(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      }
      local_30 = &QListData::shared_null;
      iVar1 = FUN_41bbda28(iVar4,in_r2,0);
      if (iVar1 != -1) {
        iVar3 = *(int *)(iVar4 + 0x18);
        iVar6 = iVar1 << 2;
        for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          local_2c[0] = *(int *)(*(int *)(iVar4 + 0x10) + iVar6 +
                                *(int *)(*(int *)(iVar4 + 0x10) + 0xc));
          if (local_2c[0] != 0) {
            iVar2 = *(int *)(local_2c[0] + 4);
            FUN_41bbb39a(iVar2,0);
            *(undefined4 *)(iVar2 + 8) = 0;
          }
          FUN_41bbe418(&local_30,local_2c);
          iVar6 = iVar6 + 4;
        }
        FUN_41bbe36a(iVar4 + 0x10,iVar1);
      }
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_41bbbb54(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      }
      *(undefined4 **)param_1 = local_30;
      local_30 = &QListData::shared_null;
      FUN_41bbda8e(&local_30);
      return param_1;
    }
  }
  *(undefined4 **)param_1 = &QListData::shared_null;
  return param_1;
}
