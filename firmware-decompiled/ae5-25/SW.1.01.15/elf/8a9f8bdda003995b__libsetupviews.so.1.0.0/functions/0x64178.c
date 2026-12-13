// 功能：通过过程链接表转发对 QEventLoop::exec 的调用。
// 名称：exec
// 地址：0x64178
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QEventLoop::exec(void)

{
  exec();
  return;
}
