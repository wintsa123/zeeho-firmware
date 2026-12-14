// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QMimeData::clear、FUN_415a99ea，返回处理结果。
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
