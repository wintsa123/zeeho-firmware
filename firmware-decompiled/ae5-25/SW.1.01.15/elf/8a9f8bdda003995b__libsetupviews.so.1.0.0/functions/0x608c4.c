// 功能：通过过程链接表转发对 QHash::contains 的调用。
// 名称：contains
// 地址：0x608c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::contains
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this,
          SPhoneType *param_1)

{
  contains(this,param_1);
  return;
}
