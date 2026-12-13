// 功能：功能未能确认；可见对 RefBase 的调用。
// 名称：FUN_00027e70
// 地址：0x27e70
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00027e70(undefined4 *param_1)

{
  *param_1 = &DAT_00042e3c;
  *(undefined ***)(param_1 + 2) = &PTR_LAB_00027e98_1_00042e60;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
