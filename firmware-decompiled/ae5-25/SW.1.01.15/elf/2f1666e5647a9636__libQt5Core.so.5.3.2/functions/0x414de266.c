// 功能：实现 progressText：处理相关业务逻辑；调用 QFutureWatcherBase::progressText、QFutureInterfaceBase::progressText，返回处理结果。
// 名称：progressText
// 地址：0x414de266
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::progressText() const */

void QFutureWatcherBase::progressText(void)

{
  int *in_r1;

  (**(code **)(*in_r1 + 0x30))();
  QFutureInterfaceBase::progressText();
  return;
}
