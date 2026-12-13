// 功能：通过过程链接表转发对 QPaintEngine::systemClip 的调用。
// 名称：systemClip
// 地址：0x41861198
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPaintEngine::systemClip(void)

{
  systemClip();
  return;
}
