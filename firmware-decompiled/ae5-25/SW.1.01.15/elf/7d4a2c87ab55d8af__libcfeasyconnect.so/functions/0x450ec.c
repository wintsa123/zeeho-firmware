// 功能：通过过程链接表转发对 QGraphicsItem::pos 的调用。
// 名称：pos
// 地址：0x450ec
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGraphicsItem::pos(void)

{
  pos();
  return;
}
