// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::indexOf、sp，返回处理结果。
// 名称：FUN_0001f228
// 地址：0x1f228
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f228(SortedVectorImpl *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_24 [3];
  undefined4 local_18 [3];

  local_18[0] = 0;
  local_24[0] = param_2;
  uVar1 = android::SortedVectorImpl::indexOf(param_1,local_24);
  android::sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)local_18);
  return uVar1;
}
