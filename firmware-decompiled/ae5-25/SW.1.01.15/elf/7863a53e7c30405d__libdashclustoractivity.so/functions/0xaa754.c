// 功能：通过过程链接表转发对 QPixmap::load 的调用。
// 名称：load
// 地址：0xaa754
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QPixmap::load(void)

{
  load();
  return;
}
