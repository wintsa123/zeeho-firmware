// 功能：通过过程链接表转发对 QUuid::createUuid 的调用。
// 名称：createUuid
// 地址：0x18720
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUuid::createUuid(void)

{
  createUuid();
  return;
}
