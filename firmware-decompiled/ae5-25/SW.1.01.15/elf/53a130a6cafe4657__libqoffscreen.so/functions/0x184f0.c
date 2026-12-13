// 功能：通过过程链接表转发对 QFileDevice::pos 的调用。
// 名称：pos
// 地址：0x184f0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileDevice::pos(void)

{
  pos();
  return;
}
