// 功能：功能未能确认；可见对 findNode、SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t 的调用。
// 名称：value
// 地址：0xa04fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::value(SmartPhoneManager::SPhoneType const&) const */

SPhoneType *
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::value
          (SPhoneType *param_1)

{
  int *piVar1;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *in_r1;
  SPhoneType *in_r2;

  if (*(int *)(*(int *)in_r1 + 0xc) != 0) {
    piVar1 = (int *)findNode(in_r1,in_r2,(uint *)0x0);
    if (*(int *)in_r1 != *piVar1) {
      SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t
                ((SmartPhoneDisp_t *)param_1,(SmartPhoneDisp_t *)(*piVar1 + 0xc));
      return param_1;
    }
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  return param_1;
}
