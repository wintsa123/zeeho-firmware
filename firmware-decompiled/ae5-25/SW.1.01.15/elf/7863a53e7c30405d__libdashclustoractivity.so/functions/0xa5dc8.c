// 功能：通过过程链接表转发对 QAbstractAnimation::start 的调用。
// 名称：start
// 地址：0xa5dc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QAbstractAnimation::start(void)

{
  start();
  return;
}
