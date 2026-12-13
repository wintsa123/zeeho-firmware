// 功能：通过过程链接表转发对 QColor::name 的调用。
// 名称：name
// 地址：0xa3310
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QColor::name(void)

{
  name();
  return;
}
