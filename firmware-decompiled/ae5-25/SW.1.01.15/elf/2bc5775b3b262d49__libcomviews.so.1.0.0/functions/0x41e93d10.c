// 功能：通过过程链接表转发对 SysEvent::getParameterData 的调用。
// 名称：getParameterData
// 地址：0x41e93d10
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SysEvent::getParameterData(void)

{
  getParameterData();
  return;
}
