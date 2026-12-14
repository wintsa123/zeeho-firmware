// 功能：实现 direct_log_lock：执行同步、等待或加解锁操作；调用 direct_log_default、direct_mutex_lock，根据条件分支处理。
// 名称：direct_log_lock
// 地址：0x18ee4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_log_lock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;

  uVar1 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar1 = direct_log_default();
    param_3 = extraout_r2;
  }
  direct_mutex_lock((int)uVar1 + 8,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return;
}
