// 功能：功能未能确认；可见对 mutex_lock、smp_call_function_single 的调用。
// 名称：clockevents_unbind_device
// 地址：0xc044e370
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clockevents_unbind_device(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  mutex_lock(&DAT_c0816a60);
  uStack_14 = 0xffffffed;
  uStack_18 = param_1;
  smp_call_function_single(param_2,0xc044e5b1,&uStack_18,1);
  uVar1 = uStack_14;
  mutex_unlock(&DAT_c0816a60);
  return uVar1;
}
