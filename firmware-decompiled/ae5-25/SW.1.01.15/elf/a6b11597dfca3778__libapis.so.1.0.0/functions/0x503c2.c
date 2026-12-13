// 功能：功能未能确认；可见对 WifiApP2pInfo 的调用。
// 名称：FUN_000503c2
// 地址：0x503c2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000503c2(undefined4 *param_1,undefined4 *param_2)

{
  WifiApP2pInfo *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (WifiApP2pInfo *)*param_2;
    if (this != (WifiApP2pInfo *)0x0) {
      WifiControl::WifiApP2pInfo::~WifiApP2pInfo(this);
      operator_delete(this);
    }
  }
  return;
}
