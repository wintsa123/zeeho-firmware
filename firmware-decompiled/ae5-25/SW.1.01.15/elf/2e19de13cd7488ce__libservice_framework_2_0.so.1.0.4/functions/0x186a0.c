// 功能：功能未能确认；可见对 android::RefBase::RefBase、android::BBinder::BBinder 的调用。
// 名称：FUN_000186a0
// 地址：0x186a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_000186a0(BBinder *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  android::BBinder::BBinder(param_1);
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002e580;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00018e6c_1_0002e5e0;
  return param_1;
}
