// 功能：通过过程链接表转发对 QSettings::endGroup 的调用。
// 名称：endGroup
// 地址：0x42128bb0
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSettings::endGroup(void)

{
  endGroup();
  return;
}
