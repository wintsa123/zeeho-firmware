// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer
// 地址：0x6090c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
          (QSharedPointer<SmartPhoneManager::SPhoneInfo> *this,QSharedPointer *param_1)

{
  QSharedPointer(this,param_1);
  return;
}
