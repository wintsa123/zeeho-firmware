// 功能：构造 QSemaphore 对象。
// 名称：QSemaphore
// 地址：0x414df44c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::QSemaphore(int) */

QSemaphore * __thiscall QSemaphore::QSemaphore(QSemaphore *this,int param_1)

{
  QMutex *pQVar1;

  pQVar1 = operator_new(0xc);
  QMutex::QMutex(pQVar1,0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar1 + 4));
  *(int *)(pQVar1 + 8) = param_1;
  *(QMutex **)this = pQVar1;
  return this;
}
