// 功能：通过过程链接表转发对 QPixmap::detach 的调用。
// 名称：detach
// 地址：0x469ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::detach(void)

{
  detach();
  return;
}
