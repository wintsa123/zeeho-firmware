// 功能：通过过程链接表转发对 DataDefault::getDefault 的调用。
// 名称：getDefault
// 地址：0x2ae64
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void DataDefault::getDefault(void)

{
  getDefault();
  return;
}
