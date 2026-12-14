// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_00024ca6、android::SortedVectorImpl::add、FUN_00024ec0，返回处理结果。
// 名称：FUN_00024f4e
// 地址：0x24f4e
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f4e(void *param_1,String8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvStack_18;
  String8 *pSStack_14;

  pvStack_18 = param_1;
  pSStack_14 = param_2;
  android::String8::String8((String8 *)&pvStack_18,param_2);
  FUN_00024ca6(&pSStack_14,param_3);
  uVar1 = android::SortedVectorImpl::add(param_1);
  FUN_00024ec0((String8 *)&pvStack_18);
  return uVar1;
}
