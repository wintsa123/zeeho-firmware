// 功能：功能未能确认；可见对 WifiStaInfo 的调用。
// 名称：Delete
// 地址：0x1597d2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  WifiControl::WifiStaInfo::~WifiStaInfo(param_1);
  operator_delete(param_1,0x20);
  return;
}
