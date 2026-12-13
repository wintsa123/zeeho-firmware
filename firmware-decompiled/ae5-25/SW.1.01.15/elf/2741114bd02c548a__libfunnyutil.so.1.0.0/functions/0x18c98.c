// 功能：通过过程链接表转发对 QSemaphore::QSemaphore 的调用。
// 名称：QSemaphore
// 地址：0x18c98
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QSemaphore::QSemaphore(QSemaphore *this,int param_1)

{
  QSemaphore(this,param_1);
  return;
}
