// 功能：功能未能确认；可见对 android::RefBase::RefBase、android::SortedVectorImpl::SortedVectorImpl 的调用。
// 名称：FUN_0001e174
// 地址：0x1e174
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001e174(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 0x1a));
  FUN_0001a502(param_1,&PTR_DAT_0003ecac);
  *param_1 = &PTR_FUN_0001e124_1_0003ecdc;
  param_1[0x1a] = &PTR_LAB_0001e12c_1_0003ed74;
  param_1[9] = &PTR_DAT_0003ed18;
  param_1[10] = &DAT_0003ed48;
  param_1[0xb] = &DAT_0003ed54;
  param_1[0xe] = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xf),8,0);
  param_1[0xf] = &PTR_FUN_0001dfe0_1_0003eb30;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x14),(pthread_mutexattr_t *)0x0);
  uVar1 = *param_4;
  param_1[8] = 1;
  param_1[0xc] = param_2;
  param_1[0xd] = param_3;
  FUN_0001e01a(param_1 + 0xe,uVar1);
  return param_1;
}
