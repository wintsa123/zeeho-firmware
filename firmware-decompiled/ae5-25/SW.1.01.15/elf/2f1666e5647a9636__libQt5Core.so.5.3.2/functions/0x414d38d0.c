// 功能：功能未能确认；可见对 toLatin1_helper 的调用。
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
