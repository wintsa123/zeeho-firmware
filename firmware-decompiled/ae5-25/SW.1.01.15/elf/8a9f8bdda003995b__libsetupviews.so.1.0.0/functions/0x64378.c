// 功能：通过过程链接表转发对 QHash::findNode 的调用。
// 名称：findNode
// 地址：0x64378
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::findNode
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this,
          SPhoneType *param_1,uint *param_2)

{
  findNode(this,param_1,param_2);
  return;
}
