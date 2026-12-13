// 功能：功能未能确认；可见对 android::RefBase::weakref_type::decWeak 的调用。
// 名称：FUN_00018bd8
// 地址：0x18bd8
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00018bd8(int *param_1)

{
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
  }
  return param_1;
}
