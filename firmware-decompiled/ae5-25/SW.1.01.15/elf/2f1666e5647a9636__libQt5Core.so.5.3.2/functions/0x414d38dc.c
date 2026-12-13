// 功能：取得字符数据和长度，调用 toLocal8Bit_helper 按本地编码转换。
// 名称：toLocal8Bit
// 地址：0x414d38dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() const */

void QString::toLocal8Bit(void)

{
  QString *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  toLocal8Bit_helper(in_r0,(QChar *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4));
  return;
}
