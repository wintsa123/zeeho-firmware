// 功能：通过过程链接表转发对 QObject::disconnect 的调用。
// 名称：disconnect
// 地址：0x414cd4b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QObject::disconnect(QObject *param_1,char *param_2,QObject *param_3,char *param_4)

{
  disconnect(param_1,param_2,param_3,param_4);
  return;
}
