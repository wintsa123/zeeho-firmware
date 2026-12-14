// 功能：实现 errorString：输出日志或调试信息；调用 QImageWriter::errorString、FUN_41ad6a76，返回处理结果。
// 名称：errorString
// 地址：0x41af9f00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::errorString() const */

void QImageWriter::errorString(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x28);
  FUN_41ad6a76();
  return;
}
