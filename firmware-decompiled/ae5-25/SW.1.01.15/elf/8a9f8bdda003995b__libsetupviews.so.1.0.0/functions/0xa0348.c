// 功能：QHash<SPhoneType,SmartPhoneDisp_t>::duplicateNode：复制哈希节点，清空 next 指针并复制 hash、SPhoneType 键，并用 SmartPhoneDisp_t 拷贝构造复制值。
// 名称：duplicateNode
// 地址：0xa0348
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::duplicateNode(QHashData::Node*, void*) */

void QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::duplicateNode
               (Node *param_1,void *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t
            ((SmartPhoneDisp_t *)((int)param_2 + 0xc),(SmartPhoneDisp_t *)(param_1 + 0xc));
  return;
}
