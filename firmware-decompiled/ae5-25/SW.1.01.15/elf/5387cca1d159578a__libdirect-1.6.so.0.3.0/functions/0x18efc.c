// 功能：功能未能确认；可见对 direct_log_default、direct_mutex_unlock 的调用。
// 名称：direct_log_unlock
// 地址：0x18efc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_log_unlock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;

  uVar1 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar1 = direct_log_default();
    param_3 = extraout_r2;
  }
  direct_mutex_unlock((int)uVar1 + 8,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return;
}
