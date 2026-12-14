// 功能：实现 nameFilters：处理相关业务逻辑；调用 QFileSystemModel::nameFilters、QRegExp::pattern、FUN_41898f30、FUN_4186e0ca，包含循环遍历，返回处理结果。
// 名称：nameFilters
// 地址：0x4191caa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::nameFilters() const */

void QFileSystemModel::nameFilters(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  iVar3 = *(int *)(in_r1 + 4);
  *in_r0 = &QListData::shared_null;
  for (iVar2 = 0; iVar1 = *(int *)(iVar3 + 0xbc),
      iVar2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8); iVar2 = iVar2 + 1) {
    QRegExp::pattern();
    FUN_41898f30();
    FUN_4186e0ca(auStack_1c);
  }
  return;
}
