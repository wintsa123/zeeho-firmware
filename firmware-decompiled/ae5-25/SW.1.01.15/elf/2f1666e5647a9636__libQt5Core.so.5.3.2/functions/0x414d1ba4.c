// 功能：通过过程链接表转发对 operator<< 的调用。
// 名称：operator<<
// 地址：0x414d1ba4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void operator<<(QDataStream *param_1,QEasingCurve *param_2)

{
  operator<<(param_1,param_2);
  return;
}
