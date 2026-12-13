// 功能：通过过程链接表转发对 QJsonObject::keys 的调用。
// 名称：keys
// 地址：0x30418
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QJsonObject::keys(void)

{
  keys();
  return;
}
