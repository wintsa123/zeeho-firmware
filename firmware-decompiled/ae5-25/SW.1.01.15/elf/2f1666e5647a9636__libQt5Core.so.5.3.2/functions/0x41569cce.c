// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QUrlQuery::clear、FUN_41569c00、FUN_4156a112，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x41569cce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::clear() */

void QUrlQuery::clear(void)

{
  int *in_r0;
  undefined4 local_14 [2];

  if (*in_r0 != 0) {
    FUN_41569c00();
    local_14[0] = *(undefined4 *)(*in_r0 + 4);
    *(undefined1 **)(*in_r0 + 4) = QListData::shared_null;
    FUN_4156a112(local_14);
  }
  return;
}
