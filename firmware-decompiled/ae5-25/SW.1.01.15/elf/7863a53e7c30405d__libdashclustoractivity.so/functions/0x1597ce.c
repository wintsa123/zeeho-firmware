// 功能：功能未能确认；可见对 WifiStaInfo 的调用。
// 名称：Destruct
// 地址：0x1597ce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Destruct
               (void *param_1)

{
  WifiControl::WifiStaInfo::~WifiStaInfo(param_1);
  return;
}
