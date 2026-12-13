// 功能：通过过程链接表转发对 QFileDevice::seek 的调用。
// 名称：seek
// 地址：0x414d1138
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QFileDevice::seek(longlong param_1)

{
  seek(param_1);
  return;
}
