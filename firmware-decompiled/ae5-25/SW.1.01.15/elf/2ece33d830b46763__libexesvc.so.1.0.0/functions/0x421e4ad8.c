// 功能：通过过程链接表转发对 QProcessEnvironment::systemEnvironment 的调用。
// 名称：systemEnvironment
// 地址：0x421e4ad8
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QProcessEnvironment::systemEnvironment(void)

{
  systemEnvironment();
  return;
}
