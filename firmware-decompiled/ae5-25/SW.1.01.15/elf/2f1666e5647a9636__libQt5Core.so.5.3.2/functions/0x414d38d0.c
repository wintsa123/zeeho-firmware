// 功能：将字符串和结果缓冲区转交给 toLatin1_helper，输出 Latin-1 字节序列。
// 名称：toLatin1
// 地址：0x414d38d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLatin1() const */

void QString::toLatin1(void)

{
  QString *in_r0;
  QString *in_r1;

  toLatin1_helper(in_r0,in_r1);
  return;
}
