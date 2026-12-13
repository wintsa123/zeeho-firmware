// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00018b44
// 地址：0x18b44
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00018b44(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &DAT_00040d10;
  param_1[2] = &PTR_LAB_00018b10_1_00040d34;
  param_1[1] = 0;
  FUN_000186fa(param_1 + 1,*param_2,&DAT_00040d10,0,param_4);
  return param_1;
}
