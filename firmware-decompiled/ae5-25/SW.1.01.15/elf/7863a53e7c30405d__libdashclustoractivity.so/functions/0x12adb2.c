// 功能：功能未能确认；可见对 RideInfo_t 的调用。
// 名称：FUN_0012adb2
// 地址：0x12adb2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012adb2(undefined4 *param_1,undefined4 *param_2)

{
  RideInfo_t *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (RideInfo_t *)*param_2;
    if (this != (RideInfo_t *)0x0) {
      RideInfo_t::~RideInfo_t(this);
      operator_delete(this,0x2c);
    }
  }
  return;
}
