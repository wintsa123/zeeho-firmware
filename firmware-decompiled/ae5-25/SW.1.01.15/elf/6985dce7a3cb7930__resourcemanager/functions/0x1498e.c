// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::SortedVectorImpl::indexOf、android::String8::~String8，返回处理结果。
// 名称：FUN_0001498e
// 地址：0x1498e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001498e(void *param_1,String8 *param_2)

{
  undefined4 uVar1;
  String8 aSStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  android::String8::String8(aSStack_20,param_2);
  local_14 = 0xffffffff;
  local_1c = 0;
  uStack_18 = 0xffffffff;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::String8::~String8(aSStack_20);
  return uVar1;
}
