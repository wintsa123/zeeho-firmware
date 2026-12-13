// 功能：功能未能确认；可见对 android::SortedVectorImpl::SortedVectorImpl、__aeabi_atexit 的调用。
// 名称：_INIT_1
// 地址：0x11a54
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void _INIT_1(undefined4 param_1)

{
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)&DAT_00025110,0x1c,0);
  DAT_00025110 = &PTR_FUN_000120c0_1_00024dcc;
  __aeabi_atexit(&DAT_00025110,FUN_000120e8 + 1,&DAT_00025108,FUN_000120e8 + 1,param_1,
                 FUN_000120e8 + 1);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)&DAT_00025128,0x1c,0);
  DAT_00025128 = &PTR_FUN_00012078_1_00024df8;
  __aeabi_atexit(&DAT_00025128,FUN_000120a0 + 1,&DAT_00025108);
  return;
}
