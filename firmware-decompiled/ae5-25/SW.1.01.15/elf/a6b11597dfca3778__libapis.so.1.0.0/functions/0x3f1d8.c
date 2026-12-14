// 功能：QString::toLocal8Bit() 右值版本：调用 QString::toLocal8Bit_helper 把字符串转换为本地 8 位编码字节串。
// 名称：toLocal8Bit
// 地址：0x3f1d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() && */

void QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int *in_r1;

  ::QString::toLocal8Bit_helper(in_r0,*(int *)(*in_r1 + 0xc) + *in_r1);
  return;
}
