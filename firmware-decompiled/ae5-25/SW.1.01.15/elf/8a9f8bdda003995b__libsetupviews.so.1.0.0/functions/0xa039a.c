// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0xa039a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::deleteNode2(QHashData::Node*) */

void QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::deleteNode2
               (Node *param_1)

{
  SmartPhoneListView::SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)(param_1 + 0xc));
  return;
}
