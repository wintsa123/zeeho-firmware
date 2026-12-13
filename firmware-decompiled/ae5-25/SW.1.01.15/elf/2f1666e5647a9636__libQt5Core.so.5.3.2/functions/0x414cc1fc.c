// 功能：通过过程链接表转发对 QThreadPoolPrivate::enqueueTask 的调用。
// 名称：enqueueTask
// 地址：0x414cc1fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QThreadPoolPrivate::enqueueTask(QThreadPoolPrivate *this,QRunnable *param_1,int param_2)

{
  enqueueTask(this,param_1,param_2);
  return;
}
