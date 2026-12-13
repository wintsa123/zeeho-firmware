// 功能：通过过程链接表转发对 operator<< 的调用。
// 名称：operator<<
// 地址：0x41ac5538
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void operator<<(QDataStream *param_1,QStandardItem *param_2)

{
  operator<<(param_1,param_2);
  return;
}
