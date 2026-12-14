// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::setTo、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a284
// 地址：0x1a284
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a284(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puStack_14;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  puStack_14 = param_2;
  android::String8::String8((String8 *)&puStack_14,(String8 *)(param_2 + 2));
  android::String8::setTo((String8 *)(param_1 + 2));
  android::String8::~String8((String8 *)&puStack_14);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}
