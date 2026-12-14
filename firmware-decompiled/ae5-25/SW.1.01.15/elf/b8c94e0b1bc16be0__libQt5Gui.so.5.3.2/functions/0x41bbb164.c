// 功能：实现 row：处理相关业务逻辑；调用 QStandardItem::row、FUN_41bbb118，返回处理结果。
// 名称：row
// 地址：0x41bbb164
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::row() const */

int QStandardItem::row(void)

{
  int in_r0;
  int local_10 [3];

  local_10[0] = in_r0;
  FUN_41bbb118(local_10,*(undefined4 *)(in_r0 + 4));
  return local_10[0];
}
