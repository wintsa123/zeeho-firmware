// 功能：功能未能确认；可见对 toLocal8Bit_helper 的调用。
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
