// 功能：通过过程链接表转发对 QCryptographicHash::result 的调用。
// 名称：result
// 地址：0x2de50
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCryptographicHash::result(void)

{
  result();
  return;
}
