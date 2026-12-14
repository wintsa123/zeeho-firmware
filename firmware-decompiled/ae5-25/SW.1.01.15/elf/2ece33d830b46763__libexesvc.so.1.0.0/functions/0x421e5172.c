// 功能：QString::toLocal8Bit 的右值版本：从 QString 的 d 指针取数据与长度，调用 QString::toLocal8Bit_helper 转成本地 8 位编码字节串返回。
// 名称：toLocal8Bit
// 地址：0x421e5172
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() && */

void QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int *in_r1;

  ::QString::toLocal8Bit_helper(in_r0,*(int *)(*in_r1 + 0xc) + *in_r1);
  return;
}
