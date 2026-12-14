// 功能：实现 next：处理相关业务逻辑；调用 QDirIterator::next、FUN_41553a14、filePath，返回处理结果。
// 名称：next
// 地址：0x41553bf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::next() */

void QDirIterator::next(void)

{
  QDirIterator *in_r0;
  undefined4 *in_r1;

  FUN_41553a14(*in_r1);
  filePath(in_r0);
  return;
}
