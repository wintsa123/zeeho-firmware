// 功能：功能未能确认；函数体调用了 FUN_415a99ea。
// 名称：clear
// 地址：0x415a8d76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::clear() */

void QMimeData::clear(void)

{
  int in_r0;
  undefined4 local_c [2];

  local_c[0] = *(undefined4 *)(*(int *)(in_r0 + 4) + 0x40);
  *(undefined1 **)(*(int *)(in_r0 + 4) + 0x40) = QListData::shared_null;
  FUN_415a99ea(local_c);
  return;
}
