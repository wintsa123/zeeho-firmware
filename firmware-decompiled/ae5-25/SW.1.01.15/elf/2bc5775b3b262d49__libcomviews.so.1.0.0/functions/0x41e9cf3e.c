// 功能：功能未能确认；可见对 EntranceInfo_t 的调用。
// 名称：FUN_41e9cf3e
// 地址：0x41e9cf3e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9cf3e(undefined4 *param_1,undefined4 *param_2)

{
  EntranceInfo_t *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (EntranceInfo_t *)*param_2;
    if (this != (EntranceInfo_t *)0x0) {
      EntranceInfo_t::~EntranceInfo_t(this);
      operator_delete(this,0x10);
    }
  }
  return;
}
