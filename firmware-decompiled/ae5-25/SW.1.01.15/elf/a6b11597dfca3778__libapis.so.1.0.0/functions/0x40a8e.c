// 功能：QString::toLocal8Bit() const& 版本：委托 QString::toLocal8Bit_helper 把字符串按数据指针与长度转换为本地 8 位编码字节串。
// 名称：toLocal8Bit
// 地址：0x40a8e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() const & */

void QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int *in_r1;

  ::QString::toLocal8Bit_helper(in_r0,*(int *)(*in_r1 + 0xc) + *in_r1);
  return;
}
