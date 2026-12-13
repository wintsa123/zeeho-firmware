// 功能：通过过程链接表转发对 QIODevice::read 的调用。
// 名称：read
// 地址：0x414cbbcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QIODevice::read(char *param_1,longlong param_2)

{
  read(param_1,param_2);
  return;
}
