// 功能：将输入字符串转交给 toUtf8_helper，输出 UTF-8 字节序列。
// 名称：toUtf8
// 地址：0x414d38f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUtf8() const */

void QString::toUtf8(void)

{
  QString *in_r0;
  QString *in_r1;

  toUtf8_helper(in_r0,in_r1);
  return;
}
